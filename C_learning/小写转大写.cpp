#include<stdio.h> 
#include<ctype.h>
#include<stdlib.h> 
int main(){
	char ch;
	printf("请输入一个字符：");
	ch=getchar();
	if(islower(ch)){
		ch=toupper(ch);
	}
	printf("转换后的字符：%c\n",ch);
	system("pause");
	return 0;
}

