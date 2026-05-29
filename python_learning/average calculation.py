num=float(input("Please enter a number:"))
count=0
sum=num
def average(count=None):
    while num!=-1:
        num_next=float(input("Please enter next number:"))
        sum=sum+num_next
        count+=1
    average = (sum+1)/ (count-1)
    print(f"{average}")

average()