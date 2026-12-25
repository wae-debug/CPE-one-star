#include <stdio.h>
#include <string.h>

int main(void) {
    char n[1005];
    while (scanf("%1004s", n) == 1 && strcmp(n, "0") != 0) {
        int r = 0;                         
        for (int i = 0; n[i]; i++) r = (r * 10 + n[i] - '0') % 11;
        printf("%s is %sa multiple of 11.\n", n, r == 0 ? "" : "not ");
    }
    return 0;
}
