#include<stdio.h>

int main(){
    double a=0.0, M[12][12];
    char T[2];
    int x,y;
    int p = 1;
    int q = 10;
    scanf("%s",&T);
    for(x=0;x<=11;x++){
        for(y=0;y<=11;y++){
            scanf("%lf",&M[x][y]);
        }
    }
    for(x=0;x<=4;x++){
        for(y=p;y<=q;y++){
            a+=M[x][y];
        }    
        p++;
        q--;
    }
    if(T[0]=='S'){
        printf("%.1lf\n",a);
    }
    else if(T[0]=='M'){
        a=a/30.0;
        printf("%.1lf\n",a);
    }
    return 0;
}