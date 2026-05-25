#include <stdio.h>
 
int main(){
    int N,M;
    while(scanf("%d%d",&N,&M)!=EOF){
        int arr1[N][M];

        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                scanf("%d",&arr1[i][j]);
                if(arr1[i][j]==1){
                    arr1[i][j]=9;
                }
            }
        }
        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                if(i>0 && arr1[i-1][j]==9 && arr1[i][j]!=9) arr1[i][j]++;
                if(j>0 && arr1[i][j-1]==9 && arr1[i][j]!=9) arr1[i][j]++;
                if(j<M-1 && arr1[i][j+1]==9 && arr1[i][j]!=9) arr1[i][j]++;
                if(i<N-1 && arr1[i+1][j]==9 && arr1[i][j]!=9) arr1[i][j]++;
            }
        }
        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                printf("%d",arr1[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}