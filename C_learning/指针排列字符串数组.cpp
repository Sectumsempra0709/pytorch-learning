#include<stdio.h> 
#include<string.h>
int main()
{
	char *countries[]={"Britain","France","Japan","Australia","Canada"};
	int n=5;
	char *temp;
	for(int i=0;i<n-1;i++)
	{
		for(int j=0;j<n-1-i;j++)
		{
			if(strcmp(countries[j],countries[j+1])>0)
			{
				temp=countries[j];
				countries[j]=countries[j+1];
				countries[j+1]=temp;
			}
		}
	
	}
	printf("按字符升序排列国家名:\n");
	for(int i=0;i<n;i++)
	{
		printf("%s\n",countries[i]);
	}
	return 0;
}

