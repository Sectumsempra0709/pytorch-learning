print("Welcome to Gringotts Wizarding Bank!")
money=500000
name=input('Please enter your name:')
def query(show_header):
    if show_header:
        print("----------Check Balance----------")
    print(f"{name},your remaining balance is {money} dollars.")
def saving(num):
    global money
    money+=num
    print("----------Deposit----------")
    print(f"{name},you deposit {num} dollars.")
    query(False)
def get_money(num):
    global money
    money-=num
    print(f"{name},you withdraw {num} dollars.")
    query(False)
def main():
   print("----------Main Menu----------")
   print(f"Hello,{name}!Welcome to Gringotts Wizarding Bank ATM.Please select an operation:")
   print("Query balance\t [enter 可视化图表]")
   print("Deposit\t\t\t [enter 2]")
   print("Withdraw\t\t [enter 3]")
   print("Exit\t\t\t [input 4]")
   return input("Please enter your selection:")

while True:
    keyboard_input=main()
    if keyboard_input=="可视化图表":
        query(True)
        continue
    elif keyboard_input=="2":
        num=int(input("Please enter the amount you want to deposit: "))
        saving(num)
        continue
    elif keyboard_input=="3":
        num=int(input("Please enter the amount you want to withdraw: "))
        get_money(num)
        continue
    else:
        print("Program Exit")
        break
