#include <stdio.h>
 
int main() {
    while(1){
        int N,a,b,a1=0,b1=0;
        scanf("%d",&N);
        if(N==0) break;
        for(int i=0;i<N;i++){
            scanf("%d %d",&a,&b);
            if(a>b) a1++;
            if(b>a) b1++;
        }
        printf("%d %d\n",a1,b1);
    }
    return 0;
}