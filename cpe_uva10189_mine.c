#include <stdio.h>

int main() {
    int n, m;
    int times = 1;
    
    while (scanf("%d %d", &n, &m) == 2 && n > 0 && m > 0 && n <= 100 && m <= 100) {
        char matrix[105][105];
        int isvalid = 1;
        int dx[8] = {-1, 0, 1, 1, 1, 0, -1, -1};
        int dy[8] = {-1, -1, -1, 0, 1, 1, 1, 0};
        
        for (int i = 1; i <= n; ++i) {
            if (!isvalid) break;
            scanf("%s", &matrix[i][1]);
            for (int j = 1; j <= m; ++j) {
                if (matrix[i][j] != '*' && matrix[i][j] != '.') {
                    isvalid = 0;
                    break;
                }
            }
        }
        
        if (!isvalid) continue;
        
        int record[105][105] = {0};
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= m; ++j) {
                if (matrix[i][j] == '*') {
                    record[i][j] = -1;
                } else {
                    int mines = 0;
                    for (int k = 0; k < 8; ++k) {
                        int ni = i + dx[k];
                        int nj = j + dy[k];
                        if (ni >= 1 && ni <= n && nj >= 1 && nj <= m) {
                            if (matrix[ni][nj] == '*') {
                                mines++;
                            }
                        }
                    }
                    record[i][j] = mines;
                }
            }
        }
        
        if (times > 1) {
            printf("\n");
        }
        
        printf("Field #%d:\n", times++);
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= m; ++j) {
                if (record[i][j] == -1) 
                    printf("%c", '*');
                else 
                    printf("%d", record[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
