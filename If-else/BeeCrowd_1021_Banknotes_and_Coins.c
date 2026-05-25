#include <stdio.h>
 
int main() {
    float N;
    int hundred,fifty,twenty,ten,five,two;
    int one,pfifty,ptfive,pten,pofive,poone;
    int R1,R2,R3,R4,R5;
    int r1,r2,r3;
    scanf("%f",&N);
    
    int n = (int)N; // Converting float to integer eg. 100.23 to 100
    float m = N*100;// Turning points to whole number eg. 100.23 to 10023
    int k = m-n*100;// Seperating the point portino eg. 10023 to 23

    hundred = n/100;
    R1 = n%100;
    fifty = R1/50;
    R2 = R1%50;
    twenty=R2/20;
    R3 = R2%20;
    ten = R3/10;
    R4 = R3%10;
    five = R4/5;
    R5 = R4%5;
    two = R5/2;
    one = R5%2;

    pfifty=k/50;
    r1=k%50;
    ptfive=r1/25;
    r2=r1%25;
    pten=r2/10;
    r3=r2%10;
    pofive=r3/5;
    poone=r3%5;

    printf("NOTAS:\n");
    printf("%d nota(s) de R$ 100.00\n",hundred);
    printf("%d nota(s) de R$ 50.00\n",fifty);
    printf("%d nota(s) de R$ 20.00\n",twenty);
    printf("%d nota(s) de R$ 10.00\n",ten);
    printf("%d nota(s) de R$ 5.00\n",five);
    printf("%d nota(s) de R$ 2.00\n",two);
    printf("MOEDAS:\n");
    printf("%d moeda(s) de R$ 1.00\n",one);
    printf("%d moeda(s) de R$ 0.50\n",pfifty);
    printf("%d moeda(s) de R$ 0.25\n",ptfive);
    printf("%d moeda(s) de R$ 0.10\n",pten);
    printf("%d moeda(s) de R$ 0.05\n",pofive);
    printf("%d moeda(s) de R$ 0.01\n",poone);

    
    return 0;
}