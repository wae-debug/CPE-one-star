#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return *(const int *)a - *(const int *)b;
}

int main(void) {
    int t, r, s[505];
    if (scanf("%d", &t) != 1) return 0;
    while (t--) {
        scanf("%d", &r);
        for (int i = 0; i < r; i++) scanf("%d", &s[i]);
        qsort(s, r, sizeof(int), cmp);
        int sum = 0;                       /* 中位數的距離總和最小 */
        for (int i = 0; i < r; i++) sum += abs(s[i] - s[r / 2]);
        printf("%d\n", sum);
    }
    return 0;
}
