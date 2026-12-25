#include <stdio.h>

int main() {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    for (int i = 1; i <= T; ++i) {
        long long matrix[105][105];
        int N;
        char c1, c2;

        scanf(" %c %c %d", &c1, &c2, &N);

        int issym = 1;

        for (int j = 1; j <= N; ++j) {
            for (int k = 1; k <= N; ++k) {
                scanf("%lld", &matrix[j][k]);
                if (matrix[j][k] < 0) {
                    issym = 0;
                }
            }
        }

        if (issym) {
            for (int j = 1; j <= N; ++j) {
                for (int k = 1; k <= N; ++k) {
                    if (matrix[j][k] != matrix[N - j + 1][N - k + 1]) {
                        issym = 0;
                        break;
                    }
                }
                if (!issym) break;
            }
        }

        if (issym) {
            printf("Test #%d: Symmetric.\n", i);
        } else {
            printf("Test #%d: Non-symmetric.\n", i);
        }
    }

    return 0;
}
