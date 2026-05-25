#include <stdio.h>
 
int main() {
    int N;
    int index = 0;
    scanf("%d",&N);
    int arr[N];

    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<N-1;i++){
        if(arr[i]>arr[i+1]){
            index = i+2;
            break;
        }
    }
    printf("%d\n",index);
 
    return 0;
}