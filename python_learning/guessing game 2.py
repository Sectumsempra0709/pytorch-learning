print("Welcome to the Number Guessing Game!")
print("This game is designed by zzq.")
import random
num=random.randint(1,100)
count=0
flag=True
while flag:
    guess_num=int(input("Guess a number between 可视化图表 and 100: "))
    count+=1
    if guess_num==num:
        print("Correct!")
        flag=False
    else:
        if guess_num<num:
            print("Too small!")
        else:
            print("Too big!")
print(f"You have guessed the number for {count} times.")
print("Good Job!")
