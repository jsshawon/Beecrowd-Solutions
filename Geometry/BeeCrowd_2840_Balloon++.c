#include <stdio.h>
#define pi 3.1415

int main() {
 
    int R,L;
    scanf("%d %d",&R,&L);

    int vol = 4*pi*R*R*R/3;
    
    printf("%d\n",L/vol);
 
    return 0;
}