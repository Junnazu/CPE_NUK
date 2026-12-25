#include <stdio.h>

static int popcount_int(int v) {
    int c = 0;
    while (v > 0) {
        c += v & 1;
        v >>= 1;
    }
    return c;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    while (n--) {
        int m;
        scanf("%d", &m);
        int dec_val = m;
        int hex_val = 0;
        int mul = 1;
        int tmp = m;
        while (tmp > 0) {
            hex_val += (tmp % 10) * mul;
            mul *= 16;
            tmp /= 10;
        }
        printf("%d %d\n", popcount_int(dec_val), popcount_int(hex_val));
    }
    return 0;
}