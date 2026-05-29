#include <stdio.h>
int main() {
    const char *month_names[] = {
        "January",   
        "February",  
        "March",     
        "April",     
        "May",       
        "June",      
        "July",      
        "August",   
        "September", 
        "October",   
        "November",  
        "December"   
    };
    
    int month;
    printf("请输入月份值（1-12）：");
    scanf("%d", &month);
    if (month >= 1 && month <= 12) {
        printf("%s\n", month_names[month - 1]);
    } else {
        printf("Illegal month\n");
    }
    return 0;
}

