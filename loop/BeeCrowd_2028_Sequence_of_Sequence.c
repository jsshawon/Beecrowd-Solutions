#include <stdio.h>
 
int main() {
 
    int N,i;
    int sum = 1;
    int p = 1;
    while(scanf("%d",&N)!=EOF){
        N++;
        for(int i=1;i<N;i++){
            sum += i;
        }
        if(sum==1){
            printf("Caso %d: %d numero\n",p,sum);
        }else{
            printf("Caso %d: %d numeros\n",p,sum);
        }
        
        printf("0");

        N = N--;
        for(int i=1;i<N;i++){
            for(int j=1;j<=i;j++){
                printf(" %d",i);
            }
        }
        sum = 1;
        printf("\n\n");
        p++;
    }

    return 0;
}