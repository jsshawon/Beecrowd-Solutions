#include <stdio.h>
#include <math.h>

int fits(double L, double C, double R1, double R2) {
    double dx = L - R1 - R2;
    double dy = C - R1 - R2;

    if(L>C) {int temp=L; L=C; C=temp;}
    if(R1<R2) {int temp=R1; R1=R2; R2=temp;}

    if(dx < 0 || dy < 0)
        return 0;

    if(dx*dx + dy*dy >= (R1 + R2)*(R1 + R2) && L>= 2*R1)
        return 1;

    return 0;
}

int main() {
    double L, C, R1, R2;
    while(scanf("%lf%lf%lf%lf", &L, &C, &R1, &R2) && (L + C + R1 + R2) > 0)
        printf("%c\n", fits(L, C, R1, R2) ? 'S' : 'N');
    return 0;
}