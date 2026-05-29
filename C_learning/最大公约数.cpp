#include <stdio.h>
 // 求两个数的最大公约数
 int gcd(int a, int b) {
     while (b != 0) {
         int temp = b;
         b = a % b;
         a = temp;
     }
     return a;
 }
 // 求三个数的最大公约数
 int gcd_three(int a, int b, int c) {
     return gcd(gcd(a, b), c);
 }
 int main() {
     int num1, num2, num3;
     
     while (1) {
         printf("请输入三个正整数（输入负数结束）：");
         if (scanf("%d %d %d", &num1, &num2, &num3) != 3) {
             printf("输入错误，请输入三个整数！\n");
             while (getchar() != '\n');
             continue;
         }
         
         if (num1 <= 0 || num2 <= 0 || num3 <= 0) {
             printf("程序结束。\n");
             break;
         }
         
         int result = gcd_three(num1, num2, num3);
         printf("最大公约数是：%d\n\n", result);
     }
     
     return 0;
 }
 
