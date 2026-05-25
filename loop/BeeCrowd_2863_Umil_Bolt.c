#include <stdio.h>
 
int main() {
    int N;
    while(scanf("%d",&N)!=EOF){
        
        float arr[N];
        for(int i=0;i<N;i++){
            scanf("%f",&arr[i]);
        }
        for(int i=0;i<N;i++){
            if(arr[0]>arr[i]){
                arr[0]=arr[i];
            }
        }
        printf("%.2f\n",arr[0]);
    }
    
    return 0;
}