#include <stdio.h>

int main(){
    unsigned long long int A,B,N,sum;
    scanf("%llu %llu",&A,&B);

    if(A>B){
        unsigned long long int temp = A;
        A = B;
        B = temp;
    }

    N=B-A+1;
    sum=(A+B)*N/2;

    printf("%llu\n",sum);
    
    return 0;
}