#include<stdio.h> 
#include<stdlib.h>
int main()
{
	int i,t,p; 
	int a[12]={1,2,3,4,5,6,7,8,9,10,11,12};
	printf("The original array is:\n");
	for(i=0;i<12;i++)
	printf("%3d",a[i]);
	printf("\n");
	for(i=0;i<12;i++)
	{
		t=a[i];
		p=rand()%13;
		a[i]=a[p];
		a[p]=t;
	}
	printf("After randomization,the array becomes:\n");
	for(i=0;i<12;i++)
	printf("%3d",a[i]);
	return 0;
}
