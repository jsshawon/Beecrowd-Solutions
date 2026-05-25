#include <stdio.h>

void fib(long long int a){
    long long int p,q,r;

    if(a==0) printf("Fib(0) = 0\n");
    else{
        p = 1;
        q = 1;
        for(int i=1;i<a;i++){
            r = p + q;
            p = q;
            q = r;
        }
    printf("Fib(%lld) = %lld\n",a,p);

    }
}
 
int main() {
    int N;
    long long int a;
    scanf("%d",&N);

    for(int i=0;i<N;i++){
        scanf("%lld",&a);
        fib(a);
    }

    return 0;
}