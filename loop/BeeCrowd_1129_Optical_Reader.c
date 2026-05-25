#include <stdio.h>

int main() {
    int N;
    int arr1[5];
    char arr2[5] = {'A','B','C','D','E'};
    while(1){
        scanf("%d",&N);
        if(N==0){
            return 0;
        }else{
            for (int i=0;i<N;i++){
                int sum = 0;

                for (int j=0;j<5;j++){
                    scanf("%d",&arr1[j]);
                    if(arr1[j]<=127){
                        arr1[j]=0;
                    }else{
                        arr1[j]=1;
                    }
                }

                for (int j=0;j<5;j++){
                    sum += arr1[j];
                };

                if (sum==4){
                    for (int j=0;j<5;j++) {
                        if (arr1[j]==0) {
                            printf("%c\n",arr2[j]);
                        }
                    }
                }else{
                    printf("*\n");
                }
            }
        }    
    }

    return 0;
}