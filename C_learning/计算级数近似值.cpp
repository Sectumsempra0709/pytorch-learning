#include<stdio.h> 
#include<stdlib.h>
#include<math.h>
int main(){
	double x,eps,tern,sum=0;
	int n=1,sign=1;
	printf("请输入x和精度eps:");
	scanf("%lf %lf",&x,&eps);
	tern=x;
	while(fabs(tern)>=eps){
		sum+=tern;
		sign=-sign;
		tern=sign*pow(x,2*n+1)/((2*n+1)*(2*n));
		n++;
	}
	printf("级数近似值：%lf\n",sum);
	system("pause");
	return 0;
}

