i=1
while i<=9:
    j=1
    while j<=i:
        print(f"{i}*{j}={i*j}\t",end=' ')
        j+=1
    i+=1
    print()

r=float(input("请输入圆的半径："))
PI=3.14159
s=r*r*PI
c=2*PI*r
print("圆的面积是：%.2f,圆的周长是：%.2f"%(s,c))
print("I am stupid!")

a=float(input("请输入三角形的边长1："))
b=float(input("请输入三角形的边长2："))
c=float(input("请输入三角形的边长3："))
if a+b>c and a+c>b and b+c>a:
    s=(a+b+c)/2
    area=(s*(s-a)*(s-b)*(s-c))
else:
    print("无法构成三角形")
print("三角形的面积为：%.2f"%(area))