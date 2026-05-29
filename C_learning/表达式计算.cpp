#include<stdio.h>
int f(int x,char n,int y);
int main()
{
	while(1){
		int a,b,c;
	    char d;
	    printf("请输入算术表达式:\n"); 
	    scanf("%d%c%d",&a,&d,&b);
	    c=f(a,d,b);
	    printf("%d%c%d=%d\n",a,d,b,c);
	}
}
int f(int x,char n,int y)
{
	int m; 
	if(n=='+'){
		m=x+y;
	}else if(n=='-'){
		m=x-y;
	}else if(n=='*'){
		m=x*y;
	}else if(n=='/'){
		if(y!=0){
			m=x/y;
		}else{
			printf("Wrong\n");
		}
	}else if(n=='%'){
		if(y!=0){
			m=x%y;
		}else{
			printf("Wrong\n");
		}	
	}
}

