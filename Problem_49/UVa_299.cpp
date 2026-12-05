#include <stdio.h>

int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        int arr[60]= {0};
        scanf("%d",&n);
        for(int i = 0;i < n;i++){
            scanf("%d",&arr[i]);
        }
        int count = 0;
        for(int a = 0;a < n-1;a++){
            for(int b = 0; b < n-1-a;b++){
                if(arr[b]>arr[b+1]){
                    int temp = arr[b];
                    arr[b] = arr[b+1];
                    arr[b+1] = temp;
                    count++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n",count);
    }
    return 0;
}