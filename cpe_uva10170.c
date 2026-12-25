#include<stdio.h>
int main(){
    int s,d;
    while(scanf("%d %d", &s, &d) != EOF){
        for(int i=s; i<100000; i++){
            d -= i;
            if(d<=0){
                printf("%d\n", i);
                break;
            }
        }
    }
    return 0;
}

/*
#include <stdio.h>

int main() {
    long long s, d;
    
    // Use %lld to safely read 64-bit integers
    while (scanf("%lld %lld", &s, &d) != EOF) {
        long long low = s;
        long long high = 100000000LL; // 10^8 is safe since max answer is ~4.5 * 10^7
        long long ans = s;
        long long days_before = s * (s - 1) / 2;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            
            // Total days accumulated up to group 'mid'
            long long total_days = (mid * (mid + 1) / 2) - days_before;

            if (total_days >= d) {
                ans = mid;       // Valid group size, try to look for a smaller one
                high = mid - 1;
            } else {
                low = mid + 1;   // Not enough days covered yet
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
*/