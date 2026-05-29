#include<stdio.h> 
#include<Windows.h>
int main()
{
	system(" color 3");
	printf(" 风雨同周,深情不移!!!\n");
	float x,y,a;
	for(y=1.5f;y>-1;y-=0.1f)
	{
		for(x=-1.5f;x<1.5f;x+=.05f)
		{
			a=x*x+y*y-1;
			putchar(a*a*a-x*x*y*y*y<0.0f?'@':'         ');
		}
		Sleep(150);
		putchar('\n');
	}
	return 0;
}
