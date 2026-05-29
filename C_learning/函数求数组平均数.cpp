#include<stdio.h> 
float avg(int arr[],int n)
{
	int sum=0;
	for(int i=0;i<n;i++)
	{
		sum+=arr[i];
	}
	return (float)sum/n;
}
int main() 
{
	int number[22];
	for(int i=0;i<22;i++)
	{
		printf("请输入第%d个整数：",i+1);
		scanf("%d",&number[i]);
	}
	float average=avg(number,22);
	printf("这22个数的平均值为：%.2f\n",average);
	printf("大于平均值的数有：");
	for(int i=0;i<22;i++) 
	{
		if(number[i]>average)
		{
			printf("%d ",number[i]);
		}
	}
	printf("\n");
	return 0;
}

