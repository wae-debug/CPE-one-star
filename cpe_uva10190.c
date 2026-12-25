#include<stdio.h>
int main(){
    long long n, m;
    long long arr[100];
    while(scanf("%lld %lld", &n, &m) != EOF){
        int isboring = 0;
        int count = 0;
        if(n <= 1 || m <= 1){
            isboring = 1;
        }
        while(n>1 && m>1){
            if(n%m == 0 || n == 1){
                arr[count] = n;
                n /= m;
            }
            else{
                isboring = 1;
                break;
            }
            count++;
        }
        
        if(!isboring){
            for(int i=0; i<count; ++i){
                printf("%lld ", arr[i]);
            }
            printf("%d", 1);
        }
        else{
            printf("Boring!");
        }
        printf("\n");
    }
    return 0;
}