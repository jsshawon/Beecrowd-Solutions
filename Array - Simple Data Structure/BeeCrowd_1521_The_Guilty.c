#include <stdio.h>
 
int main(){
    int N,K;

    while(1){
        scanf("%d",&N);
        if(N==0) return 0;
        int arr[N];

        for(int i=0;i<N;i++){
            scanf("%d",&arr[i]);
        }
        scanf("%d",&K);
        while(K > 0 && K <= N){
            if(arr[K-1] == K){
                printf("%d\n", arr[K-1]);
                break;
            } else {
                K = arr[K-1];
            }
        }
    }
 
    return 0;
}