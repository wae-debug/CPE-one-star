#include<stdio.h>
int main(){
    int a,b;
    
    while (scanf("%d %d", &a, &b) != EOF){
        if(a != 0 || b != 0){
            int aa=0, bb=0, cc=0;
            int carry=0;
            while(a>0 || b>0){
                aa = a%10;
                bb = b%10;
                a /= 10;
                b /= 10;
                if(aa + bb + cc >= 10){
                    cc = 1;
                    carry++;
                }
                else{
                    cc = 0;
                }
            }
            
            if(carry == 0){
                printf("No carry operation.\n");
            }
            else if(carry == 1){
                printf("1 carry operation.\n");
            }
            else{
                printf("%d carry operations.\n", carry);
            }
        }
        else break;
    }
    return 0;
}