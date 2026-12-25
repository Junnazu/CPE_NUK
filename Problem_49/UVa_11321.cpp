#include <stdio.h>
#include <stdlib.h>

typedef struct {
    long long val;
    int mod;
    int is_odd;
} Item;

static int cmp_item(const void *a, const void *b) {
    const Item *ia = (const Item *)a;
    const Item *ib = (const Item *)b;
    if (ia->mod != ib->mod) {
        return (ia->mod < ib->mod) ? -1 : 1;
    }
    if (ia->is_odd != ib->is_odd) {
        return (ia->is_odd > ib->is_odd) ? -1 : 1;
    }
    if (ia->is_odd) {
        if (ia->val != ib->val) return (ia->val > ib->val) ? -1 : 1;
    } else {
        if (ia->val != ib->val) return (ia->val < ib->val) ? -1 : 1;
    }
    return 0;
}

int main(void) {
    int n, m;
    while (scanf("%d %d", &n, &m) == 2) {
        printf("%d %d\n", n, m);
        if (n == 0 && m == 0) break;
        Item *arr = (Item *)malloc(sizeof(Item) * (size_t)n);
        int i;
        for (i = 0; i < n; i++) {
            long long v;
            scanf("%lld", &v);
            arr[i].val = v;
            arr[i].mod = (int)(v % m);
            arr[i].is_odd = (v % 2 != 0) ? 1 : 0;
        }
        qsort(arr, (size_t)n, sizeof(Item), cmp_item);
        for (i = 0; i < n; i++) {
            printf("%lld\n", arr[i].val);
        }
        free(arr);
    }
    return 0;
}