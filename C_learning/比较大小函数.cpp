#include<stdio.h> 
int max(int x,int y,int z);
int main()
{
	while(1){
		int a,b,c,n;
	    printf("Please enter 3 integers:"); 
	    scanf("%d %d %d",&a,&b,&c);
	    n=max(a,b,c);
	    printf("max=%d\n",n);
	    if(a==b==c){
	    	printf("End\n");
	    	break;
		}
	}
	return 0;	
}
int max(int x,int y,int z)
{
	int m;
	m=x>y?(x>z?x:z):(y>z?y:z);
	return m;
}
