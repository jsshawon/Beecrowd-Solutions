#include<stdio.h>

int main(){
    int N,X;
    int array[2001]={0};

    scanf("%d",&N);
    for(int i =0;i<N;i++){
        scanf("%d",&X);
        array[X]++;
    }
    for(int i=0;i<2001;i++){
        if(array[i]!=0){
            printf("%d aparece %d vez(es)\n",i,array[i]);
        }
    }
    return 0;
}