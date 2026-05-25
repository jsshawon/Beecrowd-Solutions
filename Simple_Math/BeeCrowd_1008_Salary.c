#include <stdio.h>
 
int main() {
 
    int num,workHour;
    float  salaryPd;
    
    scanf("%d",&num);
    scanf("%d",&workHour);
    scanf("%f",&salaryPd);
    
    printf("NUMBER = %d\n",num);
    printf("SALARY = U$ %.2f\n",workHour*salaryPd);
 
    return 0;
}