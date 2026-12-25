#include <stdio.h>

int main(void) {
    unsigned int n;
    while (scanf("%u", &n) == 1 && n != 0) {
        unsigned int tmp = n;
        int parity = 0;
        char bin[40];
        int len = 0;
        while (tmp > 0) {
            int bit = (int)(tmp & 1u);
            parity += bit;
            bin[len++] = (char)('0' + bit);
            tmp >>= 1;
        }
        printf("The parity of ");
        int i;
        for (i = len - 1; i >= 0; i--) {
            putchar(bin[i]);
        }
        printf(" is %d (mod 2).\n", parity);
    }
    return 0;
}