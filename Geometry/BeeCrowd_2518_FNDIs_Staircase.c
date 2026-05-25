#include <stdio.h>
#include <math.h>

int main() {
 
    int N,H,C,L;

    while(scanf("%d",&N)!=EOF){

        scanf("%d %d %d",&H,&C,&L);

        float len = sqrt(H*H + C*C)*N;
        float area = len*L/10000.0;

        printf("%.4f\n",area);
    }
 
    return 0;
}