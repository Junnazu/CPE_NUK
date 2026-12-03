#include <stdio.h>

long long GCD(int a, int b){
    while(b!= 0){
    int temp = a % b;
    a = b;
    b = temp;
    }
    return a;
}
int main(){
    int n;
    while(scanf("%d",&n) == 1 && n != 0){
        long long G = 0;
        for (int i = 1; i < n; i++){
            for (int j = i + 1; j <= n; j++) {
                G += GCD(i, j);
            }
        }
        printf("%lld\n",G);
    }
    return 0;
}