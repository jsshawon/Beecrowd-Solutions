#include <stdio.h>
 
int main() {
    int a,b,count=0,sum=0;
    scanf("%d",&a);
    while(1){
        scanf("%d",&b);
        if(b>a) break;
    }
    for(int i=a;i<b;i++){
        sum+=i;
        count++;
        if(sum>b) break;
    }
    printf("%d\n",count);
    return 0;
}