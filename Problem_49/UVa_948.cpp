#include <stdio.h>

int main() {
    int fib[45];
    fib[0] = 1;
    fib[1] = 2;
    int max_idx = 1;
    for (int i = 2; i < 45; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
        max_idx = i;
        if (fib[i] > 100000000) {
            break;
        }
    }

    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    while (n--) {
        int x;
        scanf("%d", &x);
        printf("%d = ", x);

        int started = 0;
        for (int i = max_idx; i >= 0; i--) {
            if (x >= fib[i]) {
                putchar('1');
                x -= fib[i];
                started = 1;
            } else if (started) {
                putchar('0');
            }
        }
        printf(" (fib)\n");
    }

    return 0;
}