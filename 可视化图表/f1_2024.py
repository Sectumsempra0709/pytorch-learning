# 可视化图表. 导入需要的库
import requests
from bs4 import BeautifulSoup
from pyecharts import options as opts
from pyecharts.charts import Bar3D

# ----------------------
# 第一步：爬虫爬取 F1 数据
# ----------------------
url = "https://www.formula1.com/en/results/2024/drivers"

headers = {
    "User-Agent": "Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36"
}

response = requests.get(url, headers=headers)
soup = BeautifulSoup(response.text, "html.parser")

driver_names = []
points_list = []

# 提取车手和积分
rows = soup.select("table tbody tr")
for row in rows[:6]:  # 只取前6名，图表更好看
    cols = row.find_all("td")
    if len(cols) >= 5:
        name = cols[1].text.strip()
        point_str = cols[4].text.strip()
        point = float(point_str)

        driver_names.append(name)
        points_list.append(point)

print("爬取成功：")
for n, p in zip(driver_names, points_list):
    print(n, p)

# ----------------------
# 第二步：画 3D 柱状图
# ----------------------
# 构造 Bar3D 需要的数据格式 [x, y, z]
data_3d = [
    [i, 0, points_list[i]] for i in range(len(driver_names))
]

c = (
    Bar3D()
    .add(
        series_name="2024 F1车手积分",
        data=data_3d,
        xaxis3d_opts=opts.Axis3DOpts(
            data=driver_names,
            type_="category",
            name="车手",
            axislabel_opts=opts.LabelOpts(rotate=30)
        ),
        yaxis3d_opts=opts.Axis3DOpts(
            data=["2024"],
            type_="category",
            name="年份"
        ),
        zaxis3d_opts=opts.Axis3DOpts(
            type_="value",
            name="积分"
        ),
    )
    .set_global_opts(
        title_opts=opts.TitleOpts(title="F1 2024 车手积分 3D图"),
        visualmap_opts=opts.VisualMapOpts(
            max_=600,
            range_color=[
                "#313695", "#4575b4", "#74add1", "#abd9e9",
                "#ffffbf", "#fdae61", "#f46d43", "#a50026"
            ]
        )
    )
    .set_series_opts(**{"barSize": 0.8})
    .render("f1_2024_3d.html")
)

print("\n图表已生成：f1_2024_3d.html")