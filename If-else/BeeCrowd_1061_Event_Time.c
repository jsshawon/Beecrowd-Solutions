#include <stdio.h>
 
int main() {
    int day1,day2;
    int h1,m1,s1,h2,m2,s2;
    int h,m,s,day;
    
    scanf(" Dia %d",&day1);
    scanf(" %d : %d : %d",&h1,&m1,&s1);
    scanf(" Dia %d",&day2);
    scanf(" %d : %d : %d",&h2,&m2,&s2);
    
    if(s2>=s1){
        s = s2 - s1;
    }else{
        s = (s2+60)-s1;
        m2--;
    }
    if(m2>=m1){
        m = m2 - m1;
    }else{
        m = (m2+60)-m1;
        h2--;
    }
    if(h2>=h1){
        h = h2 - h1;
    }else{
        h = (h2+24)-h1;
        day2--;
    }
    day = day2 - day1;
    
    printf("%d dia(s)\n",day);
    printf("%d hora(s)\n",h);
    printf("%d minuto(s)\n",m);
    printf("%d segundo(s)\n",s);
    
    return 0;
}