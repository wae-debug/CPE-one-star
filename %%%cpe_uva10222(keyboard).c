//凱薩加密
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    // 標準 QWERTY 鍵盤由上到下、由左到右的字元排列
    const char keyboard[] = "`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    int c;

    // 逐字元讀取直到檔案結尾 (EOF)
    while ((c = getchar()) != EOF) {
        // 空白與換行符號直接原樣輸出
        if (c == ' ' || c == '\n') {
            putchar(c);
        } else {
            // 統一轉成小寫並在鍵盤字串中尋找位置
            char lower_c = tolower(c);
            char *pos = strchr(keyboard, lower_c);
            
            // 若找到且左邊至少有兩個按鍵，輸出往左兩格的字元
            if (pos != NULL && (pos - keyboard) >= 2) {
                putchar(*(pos - 2));
            }
        }
    }

    return 0;
}
