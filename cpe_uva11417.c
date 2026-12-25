//輾轉相除法
#include<stdio.h>
int gcd(int i, int j){
    int a = (i<j) ? i : j;
    int b = (i>j) ? i : j;
    int rem = 0;
    while(a>0){
        rem = b%a;
        b = a;
        a = rem;
    }
    return b;
}

int main(){
    int N;
    while(scanf("%d", &N) != EOF){
        if(N>0){
            int G=0;
            for(int i=1; i<N; i++)
            for(int j=i+1; j<=N; j++){
                G += gcd(i,j);
            }
            printf("%d\n", G);
        }else break;
    }
    return 0;
}