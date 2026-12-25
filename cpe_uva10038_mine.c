#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        int check[3005] = {0};
        int counter[3005] = {0};
        int isjolly = 1;

        for (int i = 0; i < n; ++i) {
            scanf("%d", &check[i]);
        }

        for (int i = 0; i < n - 1; ++i) {
            int diff = abs(check[i] - check[i + 1]);
            if (diff >= 1 && diff < n) {
                counter[diff - 1] = 1;
            }
        }

        for (int i = 0; i < n - 1; ++i) {
            if (counter[i] == 0) {
                isjolly = 0;
                break;
            }
        }

        if (isjolly) {
            printf("Jolly\n");
        } else {
            printf("Not jolly\n");
        }
    }
    return 0;
}
