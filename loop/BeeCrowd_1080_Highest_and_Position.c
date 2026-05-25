#include <stdio.h>
 
int main() {
    int arr[99];
    int count;

    for(int i=0;i<100;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<100;i++){
        if(arr[0]<arr[i]){
            arr[0]=arr[i];
            count = i+1;
        }
    }
    printf("%d\n",arr[0]);
    printf("%d\n",count);
    return 0;
}