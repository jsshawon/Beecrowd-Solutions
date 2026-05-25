#include <stdio.h>

int maximum(int arr[], int N){
    int max = 0;
    int maxValue = arr[0];
    for(int i=1;i<N;i++){
        if(maxValue < arr[i]){
            maxValue = arr[i];
            max = i;
        }
    }
    return max;
}

int main() {
    int N;
    while(1){
        scanf("%d",&N);
        if(N==0) return 0;
        
        int arr[N];
        for(int i=0;i<N;i++){
            scanf("%d",&arr[i]);
        }

        int max = maximum(arr,N);
        arr[max] = 0;
        int secondMax = maximum(arr,N);

        printf("%d\n",secondMax+1);
    }
    return 0;
}