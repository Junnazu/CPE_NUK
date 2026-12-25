#include <stdio.h>

static int cost_of_base(int n, int base, const int cost[36]) {
    int sum = 0;
    if (n == 0) return cost[0];
    while (n > 0) {
        sum += cost[n % base];
        n /= base;
    }
    return sum;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    int tc;
    for (tc = 1; tc <= t; tc++) {
        int cost[36];
        int i, q;
        for (i = 0; i < 36; i++) {
            scanf("%d", &cost[i]);
        }
        scanf("%d", &q);
        if (tc > 1) printf("\n");
        printf("Case %d:\n", tc);
        while (q--) {
            int n;
            scanf("%d", &n);
            int min_cost = -1;
            int bases[36];
            int b_cnt = 0;
            int b;
            for (b = 2; b <= 36; b++) {
                int c = cost_of_base(n, b, cost);
                if (min_cost == -1 || c < min_cost) {
                    min_cost = c;
                    b_cnt = 0;
                    bases[b_cnt++] = b;
                } else if (c == min_cost) {
                    bases[b_cnt++] = b;
                }
            }
            printf("Cheapest base(s) for number %d:", n);
            for (i = 0; i < b_cnt; i++) {
                printf(" %d", bases[i]);
            }
            printf("\n");
        }
    }
    return 0;
}