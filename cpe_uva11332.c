#include<stdio.h>
int main(){
    long long n;
    while(scanf("%lld", &n) != EOF && n != 0){
        printf("%lld\n", (n - 1) % 9 + 1);
    }
    return 0;
}