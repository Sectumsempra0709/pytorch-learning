#include<stdio.h> 
int main()
{
	int math,english,level;
	float average;
	printf("请输入数学成绩(百分制)：");
	scanf("%d",&math);
	printf("请输入英语成绩(百分制)：");
	scanf("%d",&english);
	if(math>=0&&math<=100&&english>=0&&english<=100)
	{
		average=(math+english)/2.0;
		level=average/10;
		switch(level)
		{
			case 9:printf("平均分:%.1f，等级：Excellent",average);break;
			case 8:printf("平均分:%.1f，等级：Good",average);break;
			case 7:printf("平均分:%.1f，等级：Pass",average);break;
			case 6:printf("平均分:%.1f，等级：Pass",average);break;
			default:printf("平均分:%.1f，等级：Fail",average);break;
		}
	}
	else
	printf("错误");
	return 0;
}

