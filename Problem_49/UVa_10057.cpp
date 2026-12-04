#include <stdio.h>
#include <stdlib.h>
int num[1000000] = {0};

int cmp(const void *a,const void *b){
    int x = *(int *) a;
    int y = *(int *) b;
    if(x>y){
        return 1;
    }
    if(x<y){
        return -1;
    }
    return 0;
}
int main(){
    int n;
    while(scanf("%d",&n)!=EOF){
        for(int i = 0;i < n;i++){
            scanf("%d",&num[i]);
        }
        qsort(num,n,sizeof(int),cmp);
        int count = 0;
        if(n % 2 == 1){
            int mid = num[n/2];
            for(int j = 0;j <n;j++){
                if(num[j] == mid){
                    count++;
                }
            }
            printf("%d %d 1\n",mid,count);
        }
        else{
            int mid1 = num[n/2-1];
            int mid2 = num[n/2];
            for(int a = 0;a < n;a++){
                if (num[a] == mid1 || num[a] == mid2) {
                    count++;
                }
            }
            printf("%d %d %d\n",mid1,count,mid2-mid1+1);
        }
    }
    return 0;
}