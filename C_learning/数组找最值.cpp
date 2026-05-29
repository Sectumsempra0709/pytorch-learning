#include<stdio.h>
int main()
{
	int i,j,max,min,max_count=1,min_count=1;
    int a[] = {7, 89, 7, 32, 66, 5, 5};
    int b[] = {-9, 23, -8, 0, -39, -78, 23};
    int c[] = {-3, -2, -1, 0, 1, 2, 3};
    int *arrays[] = {a,b,c}; 
    int len = 7; 
    for (j=0;j<3;j++) {
        int *arr=arrays[j];
        max=min=arr[0];
	    for(i=1;i<len;i++)
	    {
		    if(max<arr[i])
		    {
			    max=arr[i];
			    max_count=1;
		    }
		    else if(max==arr[i])
		    {
			    max_count++;
		    }
		    if(min>arr[1]) 
		    {
			    min=arr[1];
			    min_count=1;
		    }
		    else if(min==arr[i])
		    {
			    min_count++;
		    }
	    }
	    printf("数组%d的结果：\n",j+1);
	    printf("最大值：%d 出现次数：%d\n",max,max_count);
	    printf("最小值：%d 出现次数：%d\n\n",min,min_count);
    }
	return 0;
}
