#include <stdio.h>
#include <string.h>

int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int days[3655] = {0};
        int n,p;
        scanf("%d %d",&n,&p);
        int g;
        for(int i = 0; i < p;i++){
            scanf("%d",&g);
            for(int j = g;j <= n;j+=g){
                days[j] = 1;
            }
        }
        for(int a = 0; a <= n;a++){
            if(a % 7 == 6 || a % 7 == 0){
                days[a] = 0;
            }
        }
        int sum = 0;
        for(int b = 0; b <= n;b++){
            if(days[b] == 1){
                sum++;
            }
        }
        printf("%d\n",sum);
    }
    return 0;
}