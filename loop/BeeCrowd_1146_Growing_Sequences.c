#include <stdio.h>
 
int main() {
    while(1){
        int X;
        scanf("%d",&X);
        if(X==0) break;
        if(X==1){
            printf("1\n");
        }
        for(int i=1;i<X;i++){
            printf("%d ",i);
            if(i==X-1){
                printf("%d\n",X);
            }
        }
    }

    return 0;
}