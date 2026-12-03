#include <stdio.h>

void bangla(long long x) {
    if (x >= 10000000) {
        bangla(x / 10000000);
        printf(" kuti");
        x %= 10000000;
    }
    if (x >= 100000) {
        printf(" %lld lakh", x / 100000); 
        x %= 100000;
    }
    if (x >= 1000) {
        printf(" %lld hajar", x / 1000);  
        x %= 1000;
    }
    if (x >= 100) {
        printf(" %lld shata", x / 100);   
        x %= 100;
    }
    if (x > 0) {                          
        printf(" %lld", x);
    }
}

int main() {
    long long n;
    int Case = 1;
    while (scanf("%lld", &n) == 1) {      
        printf("%4d.", Case++);           
        if (n == 0) {
            printf(" 0");                 
        } else {
            bangla(n);
        }
        printf("\n");
    }
    return 0;
}