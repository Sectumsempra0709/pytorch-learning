print("史塔克公司欢迎您\n月度工资结算")
money=10000
for i in range(1,21):
    import random
    score=random.randint(1,10)

    if score<5:
        print(f"员工{i}绩效分{score},不满足,下一位")
        continue

    if money>=1000:
        money-=1000
        print(f"员工{i},满足条件发放工资1000元，公司账户余额：{money}")

    else:
        print(f"余额不足，当前余额：{money}元，不发了，下个月再来")
        break