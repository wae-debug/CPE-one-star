#include<stdio.h>
#include<math.h>
int isPrime(int n){
    if(n<=1) return 0;
    if(n<=3) return 1;
    if(n%2==0 || n%3==0) return 0;
    for(int i=5; i*i<=n; i+=6){
        if(n%i==0 || n%(i+2)==0) return 0;
    }
    return 1;
}

int reverse(int n){
    int res = 0;
    
    do{
        int r = n%10;
        res *= 10;
        res += r;
        n /= 10;
    } while (n>0);
    return res;
}

int main(){
    int n;
    while(scanf("%d", &n) != EOF){
        int rev = reverse(n);
        if(isPrime(n)){
            if(rev != n && isPrime(rev)){
                printf("%d is emirp.\n", n);
            }
            else{
                printf("%d is prime.\n", n);
            }
        }
        else{
            printf("%d is not prime.\n", n);
        }
    }
    return 0;
}