#include <stdio.h>
#include <string.h>

int main(){
    char a[1005] = {0};
    char b[1005] = {0};
    while(fgets(a, sizeof(a), stdin) != NULL && fgets(b, sizeof(b), stdin) != NULL){
        int count_a[26] = {0};
        int count_b[26] = {0};
        for(int i =  0;a[i] != '\0';i++){
            if(a[i] >= 'a' && a[i] <= 'z'){
                int num = a[i] - 'a';
                count_a[num]++;
            }
        }
        for(int j =  0;b[j] != '\0';j++){
            if(b[j] >= 'a' && b[j] <= 'z'){
                int num = b[j] - 'a';
                count_b[num]++;
            }
        }
        for(int k = 0; k < 26;k++){
            int mini_count = 0;
            if(count_a[k] > count_b[k]){
                mini_count = count_b[k];
            }
            else{
                mini_count = count_a[k];
            }
            for (int l = 0; l < mini_count; l++) {
                printf("%c", 'a' + k);
            }
        }
        printf("\n");
}
    return 0;
}