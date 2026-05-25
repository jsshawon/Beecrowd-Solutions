#include <stdio.h>
 
int main() {
    int N,M,x,x1,x2,y,y1,y2;
    while(scanf("%d%d",&N,&M)!=EOF){
        int arr[N][M];
        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                scanf("%d",&arr[i][j]);
            }
        }
        for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                if(arr[i][j]==2){
                    x1 = i;
                    y1 = j;
                }
                if(arr[i][j]==1){
                    x2 = i;
                    y2 = j;
                }
            }
        }
        x = x2-x1;
        y = y2-y1;
        if(x<0){
            x = x*-1;
        }
        if(y<0){
            y = y*-1;
        }
        int count = x+y;
        printf("%d\n",count);
    }

 
    return 0;
}