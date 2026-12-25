#include <stdio.h>

#define MAXN 1000000

static unsigned char is_not_prime[MAXN + 1];

static int reverse_num(int x) {
    int r = 0;
    while (x > 0) {
        r = r * 10 + (x % 10);
        x /= 10;
    }
    return r;
}

int main(void) {
    int i, j;
    is_not_prime[0] = 1;
    is_not_prime[1] = 1;
    for (i = 2; i * i <= MAXN; i++) {
        if (!is_not_prime[i]) {
            for (j = i * i; j <= MAXN; j += i) {
                is_not_prime[j] = 1;
            }
        }
    }

    int n;
    while (scanf("%d", &n) == 1) {
        if (is_not_prime[n]) {
            printf("%d is not prime.\n", n);
        } else {
            int rev = reverse_num(n);
            if (rev != n && !is_not_prime[rev]) {
                printf("%d is emirp.\n", n);
            } else {
                printf("%d is prime.\n", n);
            }
        }
    }
    return 0;
}