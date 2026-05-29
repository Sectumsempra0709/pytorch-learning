#include<stdio.h> 
int main()
{
	int scores[5][3]=
	{
		{90,80,88}, 
		{80,95,66},
		{80,93,82},
		{90,30,60},
		{10,50,100}
	};
	int(*rowPtr)[3]=scores;
	int totalChinese=0,totalMath=0,totalEnglish=0;
	for(int i=0;i<5;i++,rowPtr++)
	{
		int stuTotal=0;
		int *colPtr=*rowPtr;
		for(int j=0;j<3;j++,colPtr++)
		{
			stuTotal+=*colPtr;
			if(j==0)totalChinese+=*colPtr;
		    else if(j==1)totalMath+=*colPtr;
		    else totalEnglish+=*colPtr;
		}
		printf("学生%d的总成绩：%d\n",i+1,stuTotal);
	}
	float avgChinese=(float)totalChinese/5;
    float avgMath=(float)totalMath/5;
    float avgEnglish=(float)totalEnglish/5;
    printf("语文平均分:%.1f\n",avgChinese);
    printf("数学平均分:%.1f\n",avgMath);
    printf("英语平均分:%.1f\n",avgEnglish);
    return 0; 
}


