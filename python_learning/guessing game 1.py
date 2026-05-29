print("Welcome to the guessing game!")
import random
num=random.randint(1,10)
guess_number=int(input("Please enter a number:"))
if guess_number==num:
    print("Correct!")
else:
    if guess_number<num:
        print("too small!")
    else:
        print("too big!")
    guess_number = int(input("Please enter a number again:"))
    if guess_number==num:
        print("Correct!")
    else:
        if guess_number<num:
            print("too small!")
        else:
            print("too big!")
        guess_number = int(input("Please enter a number again:"))
        if guess_number==num:
            print("Correct!")
        else:
            print("Sorry,game over!")
print("Have a nice day!")
