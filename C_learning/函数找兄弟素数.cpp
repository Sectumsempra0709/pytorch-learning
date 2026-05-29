#include<stdio.h>
int isprime(int n);
int main()
{
	int x,count=0;
	for(x=200;x<=998;x++)
	{
		if(isprime(x)&&isprime(x+2)){
			count++;
		}
	}
	printf("双胞胎数的对数为：%d",count); 
	return 0;
}
int isprime(int n)
{
	int i;
	for(i=2;i<n;i++){
		if(n%i==0){
			return 0;
		}
	}
	return 1;
}

