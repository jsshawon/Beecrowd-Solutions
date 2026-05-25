#include <stdio.h>
 
int main() {
    int N;
    while(scanf("%d",&N)!=EOF){
        
        int k = N/2;
        
        for(int i=1;i<=N;i+=2){
            
            for(int m=0;m<k;m++){
                printf(" ");
            }
            k--;
            
            for(int j=0;j<i;j++){
                printf("*");
            }
            
            printf("\n");
        }
        
        k = N/2;
        
        for(int i=1;i<=3;i+=2){
            
            for(int m=0;m<k;m++){
                printf(" ");
            }
            k--;
            
            for(int j=0;j<i;j++){
                printf("*");
            }
            
            printf("\n");
        }
        printf("\n");
    }
    return 0;
}