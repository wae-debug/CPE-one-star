#include<stdio.h>
int main(){
    int N;
    while(scanf("%d", &N) == 1){
        for(size_t i=0; i<N; ++i){
            int L;
            int arr[100];
            scanf("%d", &L);
            for(size_t j=0; j<L; ++j){
                scanf("%d", &arr[j]);
            }

            int sum = 0;
            for(int j=0; j<L-1; ++j){
                for(int k=0; k<L-j-1; ++k){
                    if(arr[k] > arr[k+1]){
                        sum++;
                        int temp = arr[k];
                        arr[k] = arr[k+1];
                        arr[k+1] = temp;
                    }
                }
            }

            printf("Optimal train swapping takes %d swaps.\n", sum);
        }
    }
    return 0;
}