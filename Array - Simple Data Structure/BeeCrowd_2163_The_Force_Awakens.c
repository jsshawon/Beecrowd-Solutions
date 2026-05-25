#include <stdio.h>

int isLightsaber( int N, int M, int arr[N][M]){
    int count = 0;
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            if(arr[i][j]==42 && i>0 && j>0 && i<N-1 && j<M-1){
                count = 0;
                if(arr[i-1][j-1]==7) count++;
                if(arr[i-1][j]==7) count++;
                if(arr[i-1][j+1]==7) count++;
                if(arr[i][j-1]==7) count++;
                if(arr[i][j+1]==7) count++;
                if(arr[i+1][j-1]==7) count++;
                if(arr[i+1][j]==7) count++;
                if(arr[i+1][j+1]==7) count++;
                if(count==8){
                    printf("%d %d\n",i+1,j+1);
                    return 0;
                }else{
                    count = 0;
                }
            }
        }
    }
    printf("0 0\n");

}
 
int main() {
    int N,M;
    scanf("%d %d",&N,&M);
    int arr[N][M];

    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    isLightsaber(N,M,arr);
 
    return 0;
}