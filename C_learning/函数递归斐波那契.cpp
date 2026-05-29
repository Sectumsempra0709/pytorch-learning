#include<stdio.h>
int f(int x);
int count=0;
int f(int x)
{
	count++;
	if(x==1||x==2){
		return 1;
	}else{
		return (f(x-1)+f(x-2));
	}
}
int main()
{
	int n,m;
	printf("请输入要计算的项数：");
	scanf("%d",&n);
	m=f(n);
	printf("第%d项的值是：%d\n",n,m);
	printf("调用次数：%d",count);
	return 0;
}



