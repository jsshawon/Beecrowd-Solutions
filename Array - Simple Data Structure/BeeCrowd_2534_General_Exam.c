#include <stdio.h>
 
int main() {
    int N,Q;
    while(scanf("%d %d",&N,&Q)!=EOF){
        int arrN[N];
        int arrQ[Q];
        for(int i=0;i<N;i++){
            scanf("%d",&arrN[i]);
        }
        for(int i=0;i<Q;i++){
            scanf("%d",&arrQ[i]);
        }
        for(int i=0;i<N;i++){
            for(int j=i;j<N;j++){
                if(arrN[i]<arrN[j]){
                    int temp = arrN[i];
                    arrN[i] = arrN[j];
                    arrN[j] = temp;
                }
            }
        }
        for(int i=0;i<Q;i++){
            printf("%d\n",arrN[arrQ[i]-1]);
        }
    }
    return 0;
}