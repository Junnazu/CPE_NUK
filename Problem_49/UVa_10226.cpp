#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[105];
    int count;
} Tree;

static int cmp_tree(const void *a, const void *b) {
    const Tree *ta = (const Tree *)a;
    const Tree *tb = (const Tree *)b;
    return strcmp(ta->name, tb->name);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }
    char line[105];
    fgets(line, sizeof(line), stdin);
    fgets(line, sizeof(line), stdin);

    int tc;
    for (tc = 0; tc < t; tc++) {
        Tree *arr = (Tree *)malloc(sizeof(Tree) * 10005);
        int cap = 10005;
        int n = 0;
        while (fgets(line, sizeof(line), stdin) != NULL) {
            int len = (int)strlen(line);
            while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r')) {
                line[--len] = '\0';
            }
            if (len == 0) {
                break;
            }
            if (n >= cap) {
                cap *= 2;
                arr = (Tree *)realloc(arr, sizeof(Tree) * (size_t)cap);
            }
            strcpy(arr[n].name, line);
            arr[n].count = 1;
            n++;
        }

        if (tc > 0) {
            printf("\n");
        }
        if (n == 0) {
            free(arr);
            continue;
        }

        qsort(arr, (size_t)n, sizeof(Tree), cmp_tree);

        int i = 0;
        while (i < n) {
            int j = i + 1;
            while (j < n && strcmp(arr[i].name, arr[j].name) == 0) {
                j++;
            }
            double pct = (double)(j - i) * 100.0 / (double)n;
            printf("%s %.4f\n", arr[i].name, pct);
            i = j;
        }
        free(arr);
    }
    return 0;
}