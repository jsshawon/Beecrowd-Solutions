#include <stdio.h>
 
int main() {
    int N,a;
    scanf("%d",&N);
    for(int i=0;i<N;i++){
        int sum = 0;
        scanf("%d",&a);
        for(int j=1;j<=a;j++){
            if(j%2!=0){
                sum++;
            }else{
                sum--;
            }
        }
        printf("%d\n",sum);
    }

    return 0;
}