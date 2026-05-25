#include <stdio.h>
 
int main() {
    int arrE[5];
    int arrO[5];
    int a;
    int j = 0;
    int k = 0;
    
    for(int i=0;i<15;i++){
        scanf("%d",&a);
        if(a%2==0){
            arrE[j] = a;
            j++;
            if(j==5){
                for(int j=0;j<5;j++){
                    printf("par[%d] = %d\n",j,arrE[j]);
                }
                j=0;
            }        
        }else{
            arrO[k] = a;
            k++;
            if(k==5){
                for(int k=0;k<5;k++){
                    printf("impar[%d] = %d\n",k,arrO[k]);
                }
                k=0;
            }
        }    
    }
    for(int m=0;m<k;m++){
        printf("impar[%d] = %d\n",m,arrO[m]);
    }
    for(int m=0;m<j;m++){
        printf("par[%d] = %d\n",m,arrE[m]);
    }  
    
    return 0;
}