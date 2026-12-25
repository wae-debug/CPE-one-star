//取偶數和
#include<stdio.h>
int main(){
    int a,b;
    while(scanf("%d %d", &a, &b) != EOF){
        int A = (a < b) ? a : b;
        int B = (a > b) ? a : b;
        int sum = 0;
        for(int i = A; i <= B; i++){
            if(i%2 == 0){
                sum += i;
            }
        }
        printf("%d\n", sum);
    }
    return 0;
}