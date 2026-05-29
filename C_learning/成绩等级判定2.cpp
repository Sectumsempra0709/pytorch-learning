#include<stdio.h>
int main()
{
	int math,english;
	float average;
	printf("请输入数学成绩(百分制)：");
	scanf("%d",&math);
	printf("请输入英语成绩(百分制)：");
	scanf("%d",&english);
	if(math>=0&&math<=100&&english>=0&&english<=100)
	{
		average=(math+english)/2.0;
	    if(average>=90)
	    printf("平均分:%.1f，等级：Excellent",average);
	    else if(average>=80)
	    printf("平均分:%.1f，等级：Good",average);
	    else if(average>=60)
	    printf("平均分:%.1f，等级：Pass",average);
	    else
	    printf("平均分:%.1f，等级：Fail",average);
	}
	else
	printf("错误");
	return 0;
}

