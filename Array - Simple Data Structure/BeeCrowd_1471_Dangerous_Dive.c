#include <stdio.h>
 
int main() {
    int N,R,a;

    while(scanf("%d%d",&N,&R)!=EOF){
        int count = 0;
        int arr[N];
        for(int i=0;i<N;i++){
            arr[i]=0;
        }
        for(int i=0;i<R;i++){
            scanf("%d",&a);
            arr[a-1]++;
        }
        for(int i=0;i<N;i++){
            if(arr[i]==0){
                count++;
                printf("%d ",i+1);
            }    
        }
        if(count==0){
            printf("*\n");
        }else{
            printf("\n");
        }
    }

    return 0;
}