#include <stdio.h>
 
int main() {
 
    int N;
    float a,b,result;
    scanf("%d",&N);
    
    for(int i=0;i<N;i++){
        scanf("%f %f",&a,&b);
        result = a/b;
        if(b==0){
            printf("divisao impossivel\n");
        }else{
            printf("%.1f\n",result);
        }
    }
 
    return 0;
}