#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
	srand(time(0));
	int number=rand()%100+1;
	int count=0;
	int x=0;
	
	do{
		printf("Please guess a number between 1 and 100.\n");
		scanf("%d",&x);
		count++;
		if(x>number){
			printf("Too big!\n");
		}else if(x<number){
			printf("Too small!\n");
		}
	}while(x!=number);
	printf("Good job!You used %d chances to get the right number!\n",count);
}
