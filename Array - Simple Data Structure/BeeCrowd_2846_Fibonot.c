#include <stdio.h>
 
int main() {
    unsigned long long int N;
    scanf("%llu",&N);
    unsigned long long int count = 0;
    unsigned long long int fibA = 3;
    unsigned long long int fibB = 5;
    unsigned long long int fibC;
    while(1){
        for(unsigned long long int i=fibA+1;i<fibB;i++){
            count++;
            if(count==N){
                printf("%llu\n",i);
                return 0;
            }
        }
        fibC = fibA+fibB;
        fibA = fibB;
        fibB = fibC;
    }

    return 0;
}