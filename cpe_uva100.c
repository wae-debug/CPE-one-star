#include <stdio.h>

int getLength(long long n) {
    if (n == 1) return 1;
    if (n % 2 == 0) return 1 + getLength(n / 2);
    return 1 + getLength(n * 3 + 1);
}

int main() {
    int A, B;
    while (scanf("%d %d", &A, &B) != EOF) {
        int start = (A<B) ? A : B;
        int end = (A>B) ? A : B;

        int Max = 0;
        for (int i = start; i <= end; i++) {
            int length = getLength(i);
            if (Max < length) {
                Max = length;
            }
        }
        printf("%d %d %d\n", A, B, Max);
    }
    return 0;
}
