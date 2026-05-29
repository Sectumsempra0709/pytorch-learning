#include<stdio.h>
int main() {
	int x;

	while(true) {
		printf("请输入一个大于1的正整数：");
		scanf("%d",&x);
		
		if(x<2 && x>=0){
			continue; 
		}
		if (x<0){
			break;
		}
		
		int i=2;
		bool flag=true;
		while(i<x) {
			if(x==2) {
				flag=true;
				break;
			}
			if(x%i==0) {
				flag=false;
				break;
			}
			i++;
		}
		if(flag) {
			printf("是素数\n");
		} else {
			printf("不是素数\n");
		}

	}
	printf("程序结束");
	return 0;
}

