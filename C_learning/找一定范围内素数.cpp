#include<stdio.h> 
void prime(int x,int y)
{
	for(int i=x;i<=y;i++)
	{
		if(i<2){
			continue;
		}
		int is_prime=1;
		for(int j=2;j<i;j++)
		{
			if(i%j==0){
				is_prime=0;
				break; 
			}   	
		}
		if(is_prime){
				printf("%d ",i);
		}
	}
}
int main()
{
	int m,n;
	printf("请输入两个正整数：");
	scanf("%d %d",&m,&n);
	if(m<1||n<1||m>n){
		printf("输入数值不合法");
		return 1;
	}
	else{
		printf("在范围[%d,%d]中，素数有：\n",m,n);
	    prime(m,n);
	    printf("\n");
	}
	return 0; 
}

