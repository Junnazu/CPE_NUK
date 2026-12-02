#include <stdio.h>
#include <string.h>

int main(){
    char s[1005] = {0};
    while(scanf("%s",s) !=EOF){
        int sum = 0;
        int max_num = 0;
        for(int j = 0;s[j] != '\0';j++){
            int val = -1;
            if(s[j] >= '0' && s[j] <= '9'){
                val = s[j] - '0';
            }
            if(s[j] >= 'a' && s[j] <= 'z'){
                val = s[j] - 'a' + 36;
            }
            if(s[j] >= 'A' && s[j] <= 'Z'){
                val = s[j] - 'A' + 10;
            }
            if(val != -1){
                sum += val;
                if(val >max_num){
                    max_num = val;
                }
            }
        }
        int start = max_num+1;
        if(start <2){
            start = 2;
        }
        int is_true = 0;
        for(int i = start ;i <= 62;i++){
            if(sum % (i-1) == 0){
                printf("%d\n",i);
                is_true = 1;
                break;
            }
        }
        if(is_true == 0){
            printf("such number is impossible!\n");
        }
    }
    return 0;
}