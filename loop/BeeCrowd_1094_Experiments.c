#include <stdio.h>
 
int main() {
 
    int N;
    float n, count=0, countC=0, countR=0, countS=0;
    char c;
    float perC,perR,perS;
    scanf("%d",&N);

    for(int i=0;i<N;i++){
        scanf("%f %c",&n,&c);
        count += n;
        if(c=='C') countC+=n;
        if(c=='R') countR+=n;
        if(c=='S') countS+=n;
    }
    perC = countC*100/count;
    perR = countR*100/count;
    perS = countS*100/count;

    printf("Total: %.f cobaias\n",count);
    printf("Total de coelhos: %.f\n",countC);
    printf("Total de ratos: %.f\n",countR);
    printf("Total de sapos: %.f\n",countS);
    printf("Percentual de coelhos: %.2f %%\n",perC);
    printf("Percentual de ratos: %.2f %%\n",perR);
    printf("Percentual de sapos: %.2f %%\n",perS);

    return 0;
}