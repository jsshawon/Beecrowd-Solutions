#include <stdio.h>
 
int main() {

    int N,count;
    float w;

    scanf("%d",&N);

    for(int i=0;i<N;i++){
        scanf("%f",&w);
        count = 0;
        for(float j=w;j>1;j /= 2.0){
            count++;

        }
        printf("%d dias\n",count);
        
    }
    
    return 0;
}