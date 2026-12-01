#include <stdio.h>
#include <string.h>

int main(){
    int T;
    if (scanf("%d", &T) != 1) return 0;
    int s;
    int Case = 1;
    long long arr[1005][1005] = {0};
    while(T--){
        if(scanf(" N = %d",&s) != 1){
            break;
        }
        for(int i = 0;i < s;i++){
            for(int j = 0;j < s; j++){
                scanf("%lld",&arr[i][j]);
            }
        }
        int is_true = 1;
        for(int a = 0;a < s;a++){
            for(int b = 0;b < s;b++){
                if(arr[a][b] < 0 || arr[a][b] != arr[s-1-a][s-1-b]){
                    is_true = 0;
                }
            }
        }
        if(is_true == 1){
            printf("Test #%d: Symmetric.\n",Case);
        }
        else{
            printf("Test #%d: Non-symmetric.\n",Case);
        }
        Case++;
    }
    return 0;
}