#include<stdio.h>
int main(){
    int cases;
    scanf("%d", &cases);
    for(size_t k=0; k<cases; ++k){
            int n, p;

            scanf("%d", &n);
            if( n<7 || n>3650 ) break;

            scanf("%d", &p);
            int hi[100];
            for(size_t i=0; i<p; ++i){
                scanf("%d", &hi[i]);
            }

            int check[4000] = {0};
            for(size_t i=0; i<p; ++i){
                for(size_t j=1; j<10000; ++j){
                    int id = hi[i]*j;
                    if( id > n ) break;
                    if( id%7==0 || id%7==6 ) continue;
                    check[id]++;
                }
            }

            int count = 0;
            for(size_t i=0; i<4000; ++i){
                if(check[i] > 0) count++;
            }

            printf("%d\n", count);
        }
    return 0;
}