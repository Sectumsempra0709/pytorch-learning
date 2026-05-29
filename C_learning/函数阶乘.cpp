#include<stdio.h>
long fac(int n);
int main()
{
	int x,result; 
	printf("Please enter an integer:");
	scanf("%d",&x);
	result=fac(x);
	printf("%d!=%d",x,result);
}
long fac(int n)
{
	if(n==1||n==0){
    	return 1;
	}else{
		return fac(n-1)*n;
	}
}
