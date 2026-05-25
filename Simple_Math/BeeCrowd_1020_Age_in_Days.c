#include <stdio.h>
 
int main() {
    int totalDay,years,months,days;
    scanf("%d",&totalDay);
    
    years = totalDay/365;
    int daysLeft1 = totalDay%365;
    months = daysLeft1/30;
    days = daysLeft1%30;
    
    printf("%d ano(s)\n",years);
    printf("%d mes(es)\n",months);
    printf("%d dia(s)\n",days);
 
    return 0;
}