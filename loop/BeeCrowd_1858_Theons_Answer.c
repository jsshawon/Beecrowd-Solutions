#include <stdio.h>
 
int main() {
    int N,count=1;
    scanf("%d",&N);
    int arr[N];

    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<N;i++){
        if(arr[0]>arr[i]){
            arr[0]=arr[i];
            i++;
            count = i;
            i--;
        }
    }
    printf("%d\n",count);
    return 0;
}