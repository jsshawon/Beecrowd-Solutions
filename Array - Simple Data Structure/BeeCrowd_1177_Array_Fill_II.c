#include <stdio.h>
 
int main() {
    int N;
    int arr[1000];
    int j=0;
    scanf("%d",&N);
    while(1){
        for(int i=0;i<N;i++){
            arr[j]=i;
            j++;
            if(j==1000) break;
        }
        if(j==1000) break;
    }
    for(int i=0;i<1000;i++){
        printf("N[%d] = %d\n",i,arr[i]);
    }
    
    return 0;
}