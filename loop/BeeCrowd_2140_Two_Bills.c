#include<stdio.h>

int main(){
    int arr[] = {2,5,10,20,50,100};
    int n,m,a,b,d;

    scanf("%d %d",&n,&m);
    while(n!=m && m!=0){
        d = m - n;
        for(int i=0;i<6;i++){
            for(int j=0;j<6;j++){
                if(i!=j){
                    if(arr[i]+arr[j]==d){
                      a = 1;
                      break;
                    }  
                } 
            }
        }
        if(a==1){
            printf("possible\n");
        }else{
            printf("impossible\n");
        }
        a = 0;
        scanf("%d %d",&n,&m);
    }
    return 0;
}