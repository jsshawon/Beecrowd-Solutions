#include <stdio.h>
#define pi 3.14
 
int main() {
 
    double v,d,r,height,area;
    while(scanf("%lf %lf",&v,&d)!=EOF){
    
        r = d/2;
        area = pi*r*r;
        height = v/area;
        
        printf("ALTURA = %.2lf\n",height);
        printf("AREA = %.2lf\n",area);
    }    
 
    return 0;
}