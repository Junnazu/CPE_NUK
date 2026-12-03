#include <stdio.h>

int main(){
    long long n,m;
    while(scanf("%lld %lld",&n,&m) !=EOF){
        int num[100] = {0};
        if(n == 0 || n == 1 ){
            printf("Boring!\n");
            continue;
        }
        if(m == 0 || m == 1 ){
            printf("Boring!\n");
            continue;
        }
        if(n < m){
            printf("Boring!\n");
            continue;
        }
        int is_ok = 1;
        int idx = 0;
        while(n>1){
            if(n % m != 0){
                is_ok = 0;
                break;
            }
            else{
                num[idx] = n;
                idx++;
                n = n/m;
            }
        }
        if(is_ok == 1){
            num[idx++] = 1;
            printf("%d",num[0]);
            for(int i = 1;num[i] != 0 ;i++){
                printf(" %d",num[i]);
            }
            printf("\n");
        }
        else{
            printf("Boring!\n");
        }
    }
    return 0;
}