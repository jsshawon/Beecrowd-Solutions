#include <stdio.h>
 
int main() {
    int x,y;
    scanf("%d%d",&x,&y);
    char arr[x][y];
    int count = 1;

    for(int i=0;i<x;i++){
        for(int j=0;j<y;j++){
            scanf("%c",&arr[x][y]);
        }
    }
    while(1){
        int p = 0;
        int q = 0;
        int r = 0;
        int s = 0;
        for(int i=p;i<=r;i++){
            for(int j=q;j<=s;j++){
                if(arr[i][j]=='>'){ 
                    p = i;
                    r = i;
                    q = j;
                    s = y;
                    count = 0;
                }
            }
        }
    }
 
    return 0;
}