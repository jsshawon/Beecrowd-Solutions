#include <stdio.h>
 
int main() {
    int N,a,b;
    scanf("%d",&N);
    for(int i=0;i<N;i++){
        scanf("%d %d",&a,&b);
        int area = a*b/2;
        printf("%d cm2\n",area);
    }
    return 0;
}