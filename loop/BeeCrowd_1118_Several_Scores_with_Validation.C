#include <stdio.h>
 
int main() {

    while(1){
        int X;
        double a,b;
        scanf("%lf",&a);
        while(a<0.0 || a>10.0){
            printf("nota invalida\n");
            scanf("%lf",&a);
        }
        scanf("%lf",&b);
        while(b<0.0 || b>10.0){
            printf("nota invalida\n");
            scanf("%lf",&b);
        }
        if(a>=0.0 && a<=10.0 && b>=0.0 && b<=10.0){

            double media = (a+b)/2;
            printf("media = %.2lf\n",media);

            scanf("%d",&X);
            printf("novo calculo (1-sim 2-nao)\n");
            if(X==2) return 0;
            while(X!=1 && X!=2){
                printf("novo calculo (1-sim 2-nao)\n");
                scanf("%d",&X);
                if(X==2) return 0;
            }
            
        }
    }

    return 0;
}