#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int count;
    char name[80];
} Country;

int cmp(const void *a, const void *b) {
    const Country *p1 = (const Country *)a;
    const Country *p2 = (const Country *)b;
    return strcmp(p1->name, p2->name);
}

int main() {
    int n;
    Country countries[2005];

    while (scanf("%d", &n) == 1) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF); //remove '\n' in the buffer

        int k = 0;
        for (int i = 0; i < n; ++i) {
            char S[100]; 
            char s[80];  

            if (fgets(S, sizeof(S), stdin) != NULL) {
                if (sscanf(S, "%74s", s) != 1) continue; //when it meets space or something meaningless, it will skip.

                int isfound = 0;
                for (int j = 0; j < k; ++j) {
                    if (strcmp(s, countries[j].name) == 0) { //check whether the country is recorded
                        countries[j].count++;
                        isfound = 1;
                        break;
                    }
                }
                if (!isfound) {
                    strcpy(countries[k].name, s); //input the new country to the list
                    countries[k].count = 1;
                    k++;
                }
            }
        }

        qsort(countries, k, sizeof(Country), cmp);

        for (int i = 0; i < k; ++i) {
            printf("%s %d\n", countries[i].name, countries[i].count);
        }
    }
    return 0;
}