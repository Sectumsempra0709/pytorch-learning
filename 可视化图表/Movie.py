import requests
import pandas as pd
import sqlite3
from bs4 import BeautifulSoup
from pyecharts import options as opts
from pyecharts.charts import Bar, Line, Pie, Scatter, WordCloud, Tab
from pyecharts.globals import ThemeType


# =========================================
# 可视化图表. 爬取豆瓣电影 Top250 真实数据（修复版）
# =========================================
def crawl_douban_top250():
    movie_list = []
    headers = {
        "User-Agent": "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/120.0.0.0 Safari/537.36",
        "Referer": "https://movie.douban.com/top250"
    }

    for start in range(0, 250, 25):
        url = f"https://movie.douban.com/top250?start={start}"
        resp = requests.get(url, headers=headers)
        if resp.status_code != 200:
            print(f"请求失败，状态码：{resp.status_code}")
            continue

        soup = BeautifulSoup(resp.text, "lxml")
        items = soup.find_all("div", class_="item")

        for item in items:
            # 电影标题
            title_tag = item.find("span", class_="title")
            title = title_tag.text if title_tag else "未知"

            # 电影信息（年份、国家、导演等）
            info_tag = item.find("div", class_="bd").p
            info = info_tag.text.strip() if info_tag else ""

            # 评分
            score_tag = item.find("span", class_="rating_num")
            score = float(score_tag.text) if score_tag else 0.0

            # 评价人数（更稳健的提取方式）
            vote_tag = item.find("span", string=lambda s: s and "人评价" in s)
            vote_count = int(vote_tag.text.replace("人评价", "")) if vote_tag else 0

            # 提取年份
            year = "未知"
            for part in info.split("/"):
                part = part.strip()
                if part.isdigit() and len(part) == 4:
                    year = part
                    break

            movie_list.append({
                "title": title,
                "score": score,
                "vote_count": vote_count,
                "year": year
            })
    return pd.DataFrame(movie_list)


# 开始爬
df = crawl_douban_top250()
print("爬取完成，共", len(df), "部电影")

# =========================================
# 2. 存入 SQL 数据库（SQLite）
# =========================================
conn = sqlite3.connect("douban_top250.db")
df.to_sql("douban_movie", conn, if_exists="replace", index=False)
conn.close()

# =========================================
# 3. 从 SQL 读数据做可视化
# =========================================
conn = sqlite3.connect("douban_top250.db")
df = pd.read_sql("SELECT * FROM douban_movie", conn)
conn.close()

# 取前20名画图（太多会挤）
df_top20 = df.head(20)

# =========================================
# 4. 绘制专业可视化大屏
# =========================================
# 可视化图表. 评分柱状图
bar = (
    Bar(init_opts=opts.InitOpts(theme=ThemeType.MACARONS))
    .add_xaxis(df_top20["title"].tolist())
    .add_yaxis("豆瓣评分", df_top20["score"].tolist())
    .set_global_opts(
        title_opts=opts.TitleOpts(title="豆瓣Top250 电影评分排行"),
        datazoom_opts=opts.DataZoomOpts()
    )
)

# 2. 评价人数折线图
line = (
    Line(init_opts=opts.InitOpts(theme=ThemeType.MACARONS))
    .add_xaxis(df_top20["title"].tolist())
    .add_yaxis("评价人数", df_top20["vote_count"].tolist())
    .set_global_opts(title_opts=opts.TitleOpts(title="热度（评价人数）"))
)

# 3. 年份分布饼图
year_count = df["year"].value_counts().head(10)
pie = (
    Pie(init_opts=opts.InitOpts(theme=ThemeType.MACARONS))
    .add("", list(zip(year_count.index.astype(str), year_count.tolist())))
    .set_global_opts(title_opts=opts.TitleOpts(title="高分电影年份分布"))
)

# 4. 评分 vs 热度散点图
scatter = (
    Scatter(init_opts=opts.InitOpts(theme=ThemeType.MACARONS))
    .add_xaxis(df_top20["score"].tolist())
    .add_yaxis("评分-热度", df_top20["vote_count"].tolist())
    .set_global_opts(title_opts=opts.TitleOpts(title="评分与热度关系"))
)

# 5. 词云图
word_data = list(zip(df["title"].tolist(), df["vote_count"].tolist()))
wordcloud = (
    WordCloud(init_opts=opts.InitOpts(theme=ThemeType.MACARONS))
    .add("", word_data, word_size_range=[20, 100])
    .set_global_opts(title_opts=opts.TitleOpts(title="热门电影词云"))
)

# =========================================
# 5. 合成大屏
# =========================================
tab = Tab(page_title="豆瓣电影Top250可视化分析")
tab.add(bar, "评分排行")
tab.add(line, "热度分析")
tab.add(pie, "年份分布")
tab.add(scatter, "评分热度关系")
tab.add(wordcloud, "词云")

tab.render("douban_dashboard.html")
print("✅ 可视化大屏已生成：douban_dashboard.html")