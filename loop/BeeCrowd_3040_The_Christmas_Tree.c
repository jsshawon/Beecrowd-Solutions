#include <stdio.h>
 
int main() {
    int N,a,b,c;
    scanf("%d",&N);
    for(int i=0;i<N;i++){
        scanf("%d %d %d",&a,&b,&c);
        if(a>=200 && a<=300 && b>=50 && c>=150){
            printf("Sim\n");
        }else{
            printf("Nao\n");
        }
    }
    return 0;
}