#include <stdio.h>
#include <math.h>

int same(double x1, double y1, double x2, double y2) {
    return fabs(x1 - x2) < 1e-6 && fabs(y1 - y2) < 1e-6;
}

int main(void) {
    double x[4], y[4];
    while (scanf("%lf %lf %lf %lf %lf %lf %lf %lf",
                 &x[0], &y[0], &x[1], &y[1], &x[2], &y[2], &x[3], &y[3]) == 8) {
        
        for (int i = 0; i < 2; i++)
            for (int j = 2; j < 4; j++)
                if (same(x[i], y[i], x[j], y[j])) {
                    int a = 1 - i, b = 5 - j;
                    printf("%.3f %.3f\n", x[a] + x[b] - x[i], y[a] + y[b] - y[i]);
                    goto next;
                }
        next:;
    }
    return 0;
}
