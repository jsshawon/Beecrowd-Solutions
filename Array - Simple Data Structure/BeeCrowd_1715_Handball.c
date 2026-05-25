#include <stdio.h>
 
int main(){
    int N,M;
    scanf("%d%d",&N,&M);
    int arr[N][M];
    int count = 0;

    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<N;i++){
        int n = 0;
        for(int j=0;j<M;j++){
            if(arr[i][j]!=0) n++;
        }
        if(n==M) count++;
    }
    printf("%d",count);
 
    return 0;
}