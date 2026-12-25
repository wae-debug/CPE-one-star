#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct letter {
    int ch;
    int fre;
} Letter;

int cmp(const void *a, const void *b) {
    const Letter *x = (Letter *)a;
    const Letter *y = (Letter *)b;
    if (x->fre != y->fre) {
        return x->fre - y->fre;
    }
    return y->ch - x->ch;
}

int main() {
    char s[1010];
    Letter let[128];
    int first = 1; // 記錄是否為第一筆測資

    while (fgets(s, sizeof(s), stdin) != NULL) {
        // 只有「非第一筆」測資才在前面印空行
        if (!first) {
            puts("");
        }
        first = 0;

        for (int i = 0; i < 128; ++i) {
            let[i].ch = i;
            let[i].fre = 0;
        }

        for (int i = 0; s[i] != '\0'; ++i) {
            // 關鍵修正：只統計 ASCII >= 32 的字元，自動過濾掉 \n (10) 和 \r (13)
            if ((unsigned char)s[i] >= 32) {
                let[(unsigned char)s[i]].fre++;
            }
        }

        qsort(let, 128, sizeof(let[0]), cmp);

        for (int i = 0; i < 128; ++i) {
            if (let[i].fre != 0) {
                printf("%d %d\n", let[i].ch, let[i].fre);
            }
        }
    }

    return 0;
}
