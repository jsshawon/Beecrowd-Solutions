#include<stdio.h>

int main(){
    int N,T;
    scanf("%d",&T);
    
    for(int i=0;i<T;i++){
        scanf("%d",&N);
        int arr[N];

        for(int x=0;x<N;x++){
            scanf("%d",&arr[x]);
        }
        for(int j=0;j<N;j++){
            for(int k=j+1;k<N;k++){
                if(arr[j]>arr[k]){
                    int temp = arr[j];
                    arr[j] = arr[k];
                    arr[j] = temp;

                }
            }
        }
        printf("Case %d: %d\n",i+1,arr[N/2]);
    }
    return 0;
}