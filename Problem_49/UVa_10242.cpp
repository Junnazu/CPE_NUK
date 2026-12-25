#include <stdio.h>

int main(void) {
    double x1, y1, x2, y2, x3, y3, x4, y4;
    while (scanf("%lf %lf %lf %lf %lf %lf %lf %lf",
                 &x1, &y1, &x2, &y2, &x3, &y3, &x4, &y4) == 8) {
        double cx, cy, ax, ay, bx, by;
        if (x1 == x3 && y1 == y3) {
            cx = x1; cy = y1;
            ax = x2; ay = y2;
            bx = x4; by = y4;
        } else if (x1 == x4 && y1 == y4) {
            cx = x1; cy = y1;
            ax = x2; ay = y2;
            bx = x3; by = y3;
        } else if (x2 == x3 && y2 == y3) {
            cx = x2; cy = y2;
            ax = x1; ay = y1;
            bx = x4; by = y4;
        } else {
            cx = x2; cy = y2;
            ax = x1; ay = y1;
            bx = x3; by = y3;
        }
        double ans_x = ax + bx - cx;
        double ans_y = ay + by - cy;
        printf("%.3f %.3f\n", ans_x, ans_y);
    }
    return 0;
}