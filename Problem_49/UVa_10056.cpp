#include <stdio.h>
#include <math.h>

int main(void) {
    int s;
    if (scanf("%d", &s) != 1) {
        return 0;
    }
    while (s--) {
        int n, i;
        double p;
        scanf("%d %lf %d", &n, &p, &i);
        double ans;
        if (p == 0.0) {
            ans = 0.0;
        } else {
            double q = 1.0 - p;
            ans = p * pow(q, i - 1) / (1.0 - pow(q, n));
        }
        printf("%.4f\n", ans);
    }
    return 0;
}