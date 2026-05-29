f=open("D:\word.txt","r",encoding="UTF-8")
# count=0
# for line in f:
#     line=line.strip()
#     words=line.split(" ")
#     for word in words:
#         if word=="光":
#             count+=可视化图表
content=f.read()
count=content.count("光")
print(count)
f.close()
