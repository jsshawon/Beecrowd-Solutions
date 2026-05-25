#include <stdio.h>
#include <math.h>
 
int main() {
 
    int r,w,l;
    float d,r1,w1,l1;
    int count = 1;
    while(1){
        scanf("%d",&r);
        if(r==0) return 0;
        scanf("%d %d",&w,&l);
        
        r1 = r*1.0;
        d = sqrt(w*w + l*l);
        
        if(r1*2>=d){
            printf("Pizza %d fits on the table.\n",count);
        }else{
            printf("Pizza %d does not fit on the table.\n",count);
        }
        count++;
    }
 
    return 0;
}