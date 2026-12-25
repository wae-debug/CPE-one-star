#include <stdio.h>
#include <string.h>

#define MAX_LEN 1005

int main() {
    char a[MAX_LEN], b[MAX_LEN];

    // fgets reads the entire line, including trailing newlines and empty lines
    while (fgets(a, sizeof(a), stdin) && fgets(b, sizeof(b), stdin)) {
        
        int count_a[26] = {0};
        int count_b[26] = {0};

        // Count character frequencies for string a
        for (int i = 0; a[i] != '\0' && a[i] != '\n'; ++i) {
            if (a[i] >= 'a' && a[i] <= 'z') {
                count_a[a[i] - 'a']++;
            }
        }

        // Count character frequencies for string b
        for (int i = 0; b[i] != '\0' && b[i] != '\n'; ++i) {
            if (b[i] >= 'a' && b[i] <= 'z') {
                count_b[b[i] - 'a']++;
            }
        }

        // Print common characters in alphabetical order
        for (int i = 0; i < 26; ++i) {
            // Find the minimum common occurrences
            int common_count = (count_a[i] < count_b[i]) ? count_a[i] : count_b[i];
            
            for (int j = 0; j < common_count; ++j) {
                printf("%c", i + 'a');
            }
        }
        printf("\n");
    }

    return 0;
}
