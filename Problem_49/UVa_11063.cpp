#include <stdio.h>
#include <string.h>

int main(){
    int n;
    int Case = 1;
    while(scanf("%d",&n)!= EOF){
        int b[105] = {0};
        int is_true = 1;
        for(int i = 0;i < n;i++){
            scanf("%d",&b[i]);
            if(b[i] < 1){
                is_true = 0;
            }
        }
        for(int j = 1; j < n;j++){
            if(b[j] <= b[j-1]){
                is_true = 0;
            }
        }
        int used[20005] = {0};
        if(is_true == 1){
        for(int a = 0;a < n;a++){
            for(int c = a;c < n;c++){
                int sum = b[a] + b[c];
                if(used[sum] == 1){
                    is_true = 0;
                    break;
                }
                used[sum] = 1;
            }
            if(is_true == 0){
                break;
            }
        }
        }
        if(is_true == 0){
        printf("Case #%d: It is not a B2-Sequence.\n\n",Case);
        }
        else{
            printf("Case #%d: It is a B2-Sequence.\n\n",Case);
        }
        Case++;
    }
    return 0;
}