#include <stdio.h>

long long int fac(long long int A){

    long long int facA = 1;

    if(A==0) return 1;
    else{
        for(int i=1;i<=A;i++){
            facA = facA*i;
        }
    }
    return facA;
}

int main(){

    
    long long int a,b,facA,facB;

    while(scanf("%lld %lld",&a,&b)!=EOF){

        facA = fac(a);
        facB = fac(b);

        printf("%lld\n",facA+facB);
    }

    return 0;
}