#include<stdio.h> 
int f(int x);
int g(int i);
int main()
{
	while(1){
		int a,m,n;
	    printf("请输入一个三位整数：");
	    scanf("%d",&a);
	    m=f(a);
	    n=g(a);
	    int chechResult=f(a);
	    if(chechResult==-1){
	    	printf("程序结束运行\n");
			break;
		}else if(chechResult==0){
	    	printf("请重新输入三位数\n");
		}else{
	    	if(g(a)){
	    		printf("是水仙花数\n");
			}else{
				printf("不是水仙花数\n");
			}
		}	
		}
}
int f(int x)
{
	if(x>=100&&x<=999){
		return 1;
	}else if(x==0){
		return -1;
	}else{
		return 0;
	}
	
}
int g(int i)
{
	int b,c,d;
	b=i/100;
	c=(i-100*b)/10;
	d=i%10;
	if(i==b*b*b+c*c*c+d*d*d){
		return 1; 
	}else{
		return 0;
	} 
		
}

