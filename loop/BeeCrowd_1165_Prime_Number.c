#include <stdio.h>
 
int main() {
    int N,a;
    scanf("%d",&N);
    for(int i=0;i<N;i++){
        int count =0;
        scanf("%d",&a);
        for(int j=2;j<a;j++){
            if(a%j==0){
                count++;
            }
        }
        if(count==0){
            printf("%d eh primo\n",a);
        }else{
            printf("%d nao eh primo\n",a);
        }
    }
    return 0;
}