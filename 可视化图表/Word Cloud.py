from pyecharts import options as opts
from pyecharts.charts import WordCloud

data=[
    ("HarryPotter","943"),
    ("GGAD","999"),
    ("Charlie","929"),
    ("F1","888"),
    ("Landoscar","814"),
    ("Brocedes","446"),
    ("Johnlock","221"),
    ("Charlewis","444"),
    ("Hannigram","321"),
    ("Marauders","222"),
    ("Marvel","666")
]
(
    WordCloud()
    .add(series_name="Me", data_pair=data, word_size_range=[6, 66])
    .set_global_opts(
        title_opts=opts.TitleOpts(
            title="Me", title_textstyle_opts=opts.TextStyleOpts(font_size=23)
        ),
        tooltip_opts=opts.TooltipOpts(is_show=True),
    )
    .render("basic_wordcloud.html")
)