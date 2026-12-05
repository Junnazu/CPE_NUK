#include <stdio.h>
#include <string.h>
#include <stdlib.h>
typedef struct Node{
    int ascii;
    int freq;
}Node;

int cmp(const void *a,const void *b){
    Node *x = (Node *)a;
    Node *y = (Node *)b;
    if(x->freq > y->freq){
        return 1;
    }
    if(x->freq < y->freq){
        return -1;
    }
    if(x->ascii > y->ascii){
        return -1;
    }
    if(x->ascii < y->ascii){
        return 1;
    }
}

int main(){
    char arr[1005] = {0};
    int first = 1;
    while(fgets(arr,sizeof(arr),stdin)!=NULL){
        arr[strcspn(arr,"\r\n")] ='\0';
        int count[128] = {0};
        for(int i = 0;arr[i] != '\0';i++){
            count[(int)arr[i]]++;
        }
        Node list [128];
        int n = 0;
        for(int j = 0;j < 128;j++){
            if(count[j]>0){
            list[n].ascii = j;
            list[n].freq = count[j];
            n++;
            }
        }
        qsort(list, n, sizeof(Node), cmp);
        if(first == 0){
            printf("\n");
        }
        first = 0;
        for (int a = 0; a < n; a++) {
            printf("%d %d\n", list[a].ascii, list[a].freq);
        }
    }
    return 0;
}