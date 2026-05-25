#include <stdio.h>
 
int main() {
    while(1){
        int N,M;
        int count = 0;
        int c = 0;
        scanf("%d %d",&N,&M);
        if(N==M && M==0) return 0;
        int arr[M];
        for(int i=0;i<M;i++){
            scanf("%d",&arr[i]);
        }
        for(int i=0;i<M;i++){
            if(arr[i]>0){
                for(int j=i+1;j<M;j++){
                    if(c==0 && arr[i]==arr[j]){
                        count++;
                        c++;
                        arr[j]=0;
                    }else if(c!=0 && arr[i]==arr[j]){
                        arr[j]=0;
                    }
                }
            }
            c = 0;
        }
        printf("%d\n",count);
    }
 
    return 0;
}