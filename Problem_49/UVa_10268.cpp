#include <stdio.h>
#include <stdlib.h>

int main(void) {
    long long x;
    char buf[1000000];
    while (scanf("%lld", &x) == 1) {
        if (fgets(buf, sizeof(buf), stdin) == NULL) break;
        if (fgets(buf, sizeof(buf), stdin) == NULL) break;

        long long a[100005];
        int n = 0;
        char *p = buf;
        while (*p != '\0') {
            while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') {
                p++;
            }
            if (*p == '\0') break;
            char *end;
            long long val = strtoll(p, &end, 10);
            if (p == end) break;
            a[n++] = val;
            p = end;
        }

        long long ans = 0;
        long long pow_x = 1;
        int deg = n - 1;
        int i;
        for (i = deg - 1; i >= 0; i--) {
            long long coeff = a[i] * (deg - i);
            ans += coeff * pow_x;
            pow_x *= x;
        }
        printf("%lld\n", ans);
    }
    return 0;
}