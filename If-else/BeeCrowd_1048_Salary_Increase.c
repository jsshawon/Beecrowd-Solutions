#include <stdio.h>
 
int main() {
    int rate;
    float salary,adjustment,newSalary;
    scanf("%f",&salary);
    
    if(salary>=0 && salary<=400.00){
        rate = 15;
    }else if(salary>=400.01 && salary<=800.00){
        rate = 12;
    }else if(salary>=800.01 && salary<=1200.00){
        rate = 10;
    }else if(salary>=1200.01 && salary<=2000.00){
        rate = 7;
    }else if(salary>2000.00){
        rate = 4;
    }
    
    adjustment = salary*rate/100;
    newSalary = adjustment + salary;
    
    printf("Novo salario: %.2f\n",newSalary);
    printf("Reajuste ganho: %.2f\n",adjustment);
    printf("Em percentual: %d %%\n",rate);
    
    return 0;
}