#include <stdio.h>
#include <string.h>

int main(){
    long long a,b;
    while(scanf("%lld %lld",&a,&b) == 2){
        if(a == 0 && b == 0){
            break;
        }
        if(a > b){
            int temp = a;
            a = b;
            b = temp;
        }
        int sum = 0;
        for(long long i = 1;i <= b;i++){
            if(i*i <= b && i*i >= a){
                sum++;
            }
        }
        printf("%d\n",sum);
    }
    return 0;
}