#include <stdio.h>

int main() {
    long long int N,a;
    int m = 0;
    long long int star = 0;
    long long int count = 0;
    long long int stolenSheep = 0;

    scanf("%lld",&N);
    long long int arr[N];

    for(int i=0;i<N;i++){
        scanf("%lld",&arr[i]);
        count += arr[i];
    }

    a = arr[0]%2;

    for(int i=0;i<N;i++){
        if(arr[i]%2==a){
            if(arr[i]>0){
                stolenSheep++;
                arr[i]--;
            }
            star++;
        }else{
            N = i;
            m = 1;
            star++;
        }
    }

    if(m==1) {
        for(int i=N;i>=0;i--){
            if(arr[i]>0){
                stolenSheep++;
            }
        }
    }

    long long int nonStS = count - stolenSheep;
    printf("%lld %lld\n",star,nonStS);

    return 0;
}