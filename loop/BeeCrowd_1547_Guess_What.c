#include <stdio.h>

int main(){
    int N;
    int n,sn,d;
    scanf("%d",&N);

    for(int i=0;i<N;i++){

        int m = 0;
        int an = 1;

        scanf("%d %d",&n,&sn);

        int arr1[n+2];
        int arr2[n+2];

        for(int j=0;j<n;j++){
            scanf("%d",&arr1[j]);
        }
        for(int j=0;j<n;j++){
            if(sn==arr1[j]){
                printf("%d\n",j+1);
                m++;
                break;
            }
        }
        if(m==0){
            for(int j=0;j<n;j++){
                if(sn>arr1[j]){
                    d = sn - arr1[j];
                }else{
                    d = arr1[j] - sn;
                }
                arr2[j]=d;
            }
            for(int j=1;j<n;j++){
                if(arr2[0]>arr2[j]){
                    arr2[0] = arr2[j];
                    an = j+1;
                }
            }
            printf("%d\n",an);
        }    
    }
    return 0;
}