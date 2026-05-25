#include <stdio.h>

int main(){

    int N,a,b,c;

    scanf("%d",&N);

    if(N==0){
        printf("0\n");
        return 0;
    }else if(N==1){
        printf("0 1\n");
        return 0;
    }else{
        a=0;
        b=1;
        c=a+b;
        printf("0 1");
        for(int i=2;i<N;i++){
            printf(" %d",c);
            a = b;
            b = c;
            c = a + b;
        }
        printf("\n");
    }
    return 0;
}