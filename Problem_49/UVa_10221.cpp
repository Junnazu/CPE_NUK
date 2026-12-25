#include <stdio.h>
#include <string.h>
#include <math.h>

#define PI 3.14159265358979323846

int main(void) {
    double s, a;
    char unit[10];
    const double r = 6440.0;
    while (scanf("%lf %lf %s", &s, &a, unit) == 3) {
        if (strcmp(unit, "min") == 0) {
            a /= 60.0;
        }
        while (a > 360.0) {
            a -= 360.0;
        }
        if (a > 180.0) {
            a = 360.0 - a;
        }
        double rad = a * PI / 180.0;
        double arc = (r + s) * rad;
        double chord = 2.0 * (r + s) * sin(rad / 2.0);
        printf("%.6f %.6f\n", arc, chord);
    }
    return 0;
}