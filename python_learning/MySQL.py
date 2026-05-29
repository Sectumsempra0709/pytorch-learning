from pymysql import Connection

#构建到MySQL数据库的链接
conn=Connection(
    host="localhost",    #主机名
    port=3306,           #端口
    user="root",         #账户
    passwd="20070709zq"  #密码
)
#print(conn.get_server_info())

cursor=conn.cursor()             #获取游标对象
conn.select_db("formular1")      #选择数据库

#执行非查询性质SQL
cursor.execute("create table formular1 (cp int);")
#执行查询性质SQL
cursor.execute("select * from formular1")
results=cursor.fetchall()
for r in results:
    print(r)

conn.close()
