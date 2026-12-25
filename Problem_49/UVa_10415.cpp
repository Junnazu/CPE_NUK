#include <stdio.h>
#include <string.h>

static const int fingering[14][10] = {
    {0, 1, 1, 1, 0, 0, 1, 1, 1, 1},
    {0, 1, 1, 1, 0, 0, 1, 1, 1, 0},
    {0, 1, 1, 1, 0, 0, 1, 1, 0, 0},
    {0, 1, 1, 1, 0, 0, 1, 0, 0, 0},
    {0, 1, 1, 1, 0, 0, 0, 0, 0, 0},
    {0, 1, 1, 0, 0, 0, 0, 0, 0, 0},
    {0, 1, 0, 0, 0, 0, 0, 0, 0, 0},
    {0, 0, 1, 0, 0, 0, 0, 0, 0, 0},
    {1, 1, 1, 1, 0, 0, 1, 1, 1, 0},
    {1, 1, 1, 1, 0, 0, 1, 1, 0, 0},
    {1, 1, 1, 1, 0, 0, 1, 0, 0, 0},
    {1, 1, 1, 1, 0, 0, 0, 0, 0, 0},
    {1, 1, 1, 0, 0, 0, 0, 0, 0, 0},
    {1, 1, 0, 0, 0, 0, 0, 0, 0, 0}
};

static int note_idx(char ch) {
    switch (ch) {
        case 'c': return 0;
        case 'd': return 1;
        case 'e': return 2;
        case 'f': return 3;
        case 'g': return 4;
        case 'a': return 5;
        case 'b': return 6;
        case 'C': return 7;
        case 'D': return 8;
        case 'E': return 9;
        case 'F': return 10;
        case 'G': return 11;
        case 'A': return 12;
        case 'B': return 13;
        default: return -1;
    }
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;
    char line[300];
    fgets(line, sizeof(line), stdin);
    while (t--) {
        int press[10] = {0};
        int prev[10] = {0};
        if (fgets(line, sizeof(line), stdin) == NULL) {
            line[0] = '\0';
        }
        int len = (int)strlen(line);
        int i, f;
        for (i = 0; i < len; i++) {
            int idx = note_idx(line[i]);
            if (idx < 0) continue;
            for (f = 0; f < 10; f++) {
                int cur = fingering[idx][f];
                if (cur && !prev[f]) {
                    press[f]++;
                }
                prev[f] = cur;
            }
        }
        for (f = 0; f < 10; f++) {
            if (f > 0) printf(" ");
            printf("%d", press[f]);
        }
        printf("\n");
    }
    return 0;
}