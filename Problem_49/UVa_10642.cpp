#include <stdio.h>

static long long pos_index(long long x, long long y) {
    long long s = x + y;
    return s * (s + 1) / 2 + x;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    int tc;
    for (tc = 1; tc <= t; tc++) {
        long long x1, y1, x2, y2;
        scanf("%lld %lld %lld %lld", &x1, &y1, &x2, &y2);
        long long ans = pos_index(x2, y2) - pos_index(x1, y1);
        printf("Case %d: %lld\n", tc, ans);
    }
    return 0;
}