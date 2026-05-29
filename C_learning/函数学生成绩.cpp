#include<stdio.h> 
#define STUDENT_NUM 15
void inputScores(int a[],int b[],int n) 
{
	printf("请输入%d位学生的Python成绩和高数成绩:\n",n);
	for(int i=0;i<n;i++)
	{
		printf("第%d位学生：",i+1);
		scanf("%d %d",&a[i],&b[i]);
	}
}
void sum(int a[],int b[],int c[],int n) 
{
	for(int i=0;i<n;i++)
	{
		c[n]=a[n]+b[n];
	}
}
int getMax(int c[],int n)
{
	int max=c[0];
	for(int i=0;i<n;i++)
	{
	    if(c[i]>max)
	    {
	    	max=c[i];
		}
	}
	return max;
}
int getMin(int c[],int n)
{
	int min=c[0];
	for(int i=0;i<n;i++)
	{
	    if(c[i]<min)
	    {
	    	min=c[i];
		}
	}
	return min;
}
float getAvg(int c[],int n)
{
	int sum=0;
	float average;
	for(int i=0;i<n;i++)
	{
		sum=sum+c[i];
	}
	average=sum/n;
    return average;
}	
void sortScores(int c[],int n)	
{
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<n-1-i;j++)
		{
			if(c[j]<c[j+1])
			{
				int temp=c[j];
				c[j]=c[j+1];
				c[j+1]=temp;
			}
		}
	}
}
void top10(int c[],int n)
{
	int top=(n>=10)?10:n;
	printf("总分排名前%d的成绩为：\n",top);
	for(int i=0;i<top;i++)
	{
		printf("第%d名：%d\n",i+1,c[i]);
	}
}
int main()
{
	int a[STUDENT_NUM],b[STUDENT_NUM],c[STUDENT_NUM];
	int max,min;
	float avg;
	inputScores(a,b,STUDENT_NUM);
	sum(a,b,c,STUDENT_NUM);
	max=getMax(c,STUDENT_NUM);
	min=getMin(c,STUDENT_NUM);
	avg=getAvg(c,STUDENT_NUM);
	printf("总分最高分：%d\n",max);
	printf("总分最低分：%d\n",min);
	printf("总分平均分：%.2f\n",avg);
	sortScores(c,STUDENT_NUM);
	top10(c,STUDENT_NUM);
	return 0;
}
