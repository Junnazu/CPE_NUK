#include <stdio.h>
#include <string.h>

int main(){
    int n;
    scanf("%d",&n);
    int Case = 1;
    while(n--){
        char s1[35] = {0};
        char s2[35] = {0};
        scanf("%s %s",s1,s2);
        long long val_s1 = 0;
        for(int j = 0;s1[j] != '\0';j++){
            val_s1 = val_s1 * 2 + (s1[j] - '0');
        }
        long long val_s2 = 0;
        for(int p = 0;s2[p] != '\0';p++){
            val_s2 = val_s2 * 2 + (s2[p] - '0');
        }
        while(val_s2 != 0){
            long long temp = val_s1 % val_s2;
            val_s1 = val_s2;
            val_s2 = temp;
        }
        if (val_s1 > 1) {
            printf("Pair #%d: All you need is love!\n", Case);
        } else {
            printf("Pair #%d: Love is not all you need!\n", Case);
        }
        Case++;
    }
    return 0;
}