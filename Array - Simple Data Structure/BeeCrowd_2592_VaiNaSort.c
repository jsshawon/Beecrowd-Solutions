#include <stdio.h>
 
int main(){
    int N;
    while(scanf("%d",&N)){
        if(N==0) return 0;
        int arr[N];
        int count = 0;
        while(1){
            int n = 0;
            for(int i=0;i<N;i++){
                scanf("%d",&arr[i]);
            }
            for(int i=0;i<N-1;i++){
                if(arr[0]==1 && arr[i]==arr[i+1]-1){
                    n++;
                }
            }
            count++;
            if(n==N-1){
                break;
            }
        }
        printf("%d\n",count);
    }
    
    return 0;
}