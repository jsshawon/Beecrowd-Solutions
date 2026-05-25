#include<stdio.h>

int main(){
    int N;
    while(scanf("%d",&N)!=EOF){
        int p = 0;
        int q = N-1;
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
                if(j==p || j==q){
                    if(j==p && p!=q){
                        printf("1");
                    }else{
                        printf("2");
                    } 
                }else{
                    printf("3");
                }
            }
            p++;
            q--;
            printf("\n");
        }
    }
    return 0;
}