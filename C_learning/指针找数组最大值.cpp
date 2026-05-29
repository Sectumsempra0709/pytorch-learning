#include<stdio.h> 
int max(int *p,int n)
{
	int max=*p;
	for (int i=1;i<n;i++)
	{
		if(*(p+i)>max)
		{
			max=*(p+i);
		}
	}
	return max;
}
int main()
{
	int arr1[5]={45,23,18,0,99};
	int arr2[5]={-7,54,42,75,12};
	printf("第一组数据的最大值：%d\n",max(arr1,5));
	printf("第二组数据的最大值：%d\n",max(arr2,5));
	return 0;
}



