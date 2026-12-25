#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct {
    int aps;
    char al;
} Unit;

int cmp(const void *a, const void *b) {
    const Unit *p1 = (const Unit *)a;
    const Unit *p2 = (const Unit *)b;
    if (p1->aps != p2->aps) {
        return p2->aps - p1->aps;
    }
    return p1->al - p2->al;
}

int main() {
    int n;
    while (scanf("%d", &n) == 1) {
        while (getchar() != '\n');

        char s[1005];
        Unit alphabet[26];

        for (int i = 0; i < 26; ++i) {
            alphabet[i].al = 'A' + i;
            alphabet[i].aps = 0;
        }

        for (int i = 0; i < n; ++i) {
            if (fgets(s, sizeof(s), stdin) == NULL) break;

            int len = strlen(s);
            for (int j = 0; j < len; ++j) {
                if (isalpha(s[j])) {
                    char upper = toupper(s[j]);
                    alphabet[upper - 'A'].aps++;
                }
            }
        }

        qsort(alphabet, 26, sizeof(Unit), cmp);

        for (int i = 0; i < 26; ++i) {
            if (alphabet[i].aps == 0) break;
            printf("%c %d\n", alphabet[i].al, alphabet[i].aps);
        }
    }
    return 0;
}
