#股价计算小程序
name="史塔克工业"
stock_price=6.66
stock_code="070709"
stock_price_daily_growth_factor=2.9
growth_days=7

finally_stock_price=stock_price*stock_price_daily_growth_factor**growth_days

print(f"公司：{name},股票代码：{stock_code}，当前股价：{stock_price}")
print("每日增长系数%.1f，经过%d天的增长后，股价达到了：%.2f"%(stock_price_daily_growth_factor,growth_days,finally_stock_price))