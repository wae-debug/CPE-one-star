#include <stdio.h>
#include <string.h>

int main() {
    long long N;
    
    while (scanf("%lld", &N) != EOF && N != 0) {
        char binary[70]; 
        int count = 0;
        int pos = 68;  //pos=69 -> '\0'
        
        binary[pos] = '\0';
        
        if (N == 0) {
            pos--;
            binary[pos] = '0';
        }
        
        while (N > 0) {
            int rem = N % 2;
            N /= 2;
            
            pos--; 
            if (rem == 1) {
                binary[pos] = '1';
                count++;
            } else {
                binary[pos] = '0';
            }
        }
                                                    //跳過空白處 直接從第pos處開始列印
        printf("The parity of %s is %d (mod 2).\n", binary + pos, count);
    }
    
    return 0;
}
