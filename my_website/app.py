from flask import Flask, render_template

app = Flask(__name__)

# 个人主页路由
@app.route('/')
def home():
    info = {
        "name": "周子清",
        "title": "SCNU | 数据科学与大数据技术专业 | 2025级",
        "hobby": ["电影", "阅读", "旅游", "音乐","F1"],
        "email": "198695084@qq.com"
    }
    return render_template('index.html', info=info)

if __name__ == '__main__':
    app.run(debug=True)