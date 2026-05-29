#include<stdio.h>
int fee(int x); 
int main()
{
	while(1){
		int w,f;
	    printf("请输入包裹重量：");
	    scanf("%d",&w);
	    if(w>40){
		    printf("不予邮寄\n");
		}else if(w<=0){
			printf("程序结束运行\n");
			break;
		}else{
	    	f=fee(w);
	        printf("邮资为%d元\n",f);
		}
	}
    return 0;
}
int fee(int x)
{
	if(x<=10){
		return 10;
	}else if(x<=20){
		return 8;
	}else if(x<=30){
		return 6;
	}else if(x<=40){
		return 4;
	}
}

