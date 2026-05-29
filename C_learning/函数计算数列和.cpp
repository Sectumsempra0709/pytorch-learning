#include<stdio.h>
double s(int n);
int main()
{
	int n;
	double result;
	printf("ÇëÊäÈënµÄÖµ£º");
	scanf("%d",&n);
	result=s(n);
	printf("s(%d)=%.2f",n,result);
	return 0;
}
double s(int n)
{
	double sum=0.0;
	for(int i=1;i<=n;i++){
		sum+=(i%2==1?1.0:-1.0)/(2*i-1);
	}
	return sum;
}

