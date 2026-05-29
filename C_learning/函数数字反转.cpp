#include<stdio.h> 
int revInteger(int n) 
{
	int m=0;
	while(n!=0)
	{
		m=m*10+n%10;
		n=n/10;
	}
	return m;
}
int main()
{
	int n;
	printf("Please enter an integer:");
	scanf("%d",&n);
	printf("The result is %d",revInteger(n));
	return 0;
}
