#include <stdio.h>

int main() {
    int n, m;
    int field = 1; 
    while (scanf("%d %d", &n, &m) == 2 && (n != 0 || m != 0)) {
        if (field > 1) {
            printf("\n");
        }
        printf("Field #%d:\n", field++);
        char map[105][105];
        for (int i = 0; i < n; i++) {
            scanf("%s", map[i]);
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (map[i][j] == '*') {
                    printf("*");
                } 
                else {
                    int mine = 0;
                    for (int dr = -1; dr <= 1; dr++) {
                        for (int dc = -1; dc <= 1; dc++) {
                            if (dr == 0 && dc == 0) continue;
                            int nr = i + dr;
                            int nc = j + dc; 
                            if (nr >= 0 && nr < n && nc >= 0 && nc < m && map[nr][nc] == '*') {
                                mine++;
                            }
                        }
                    }

                    printf("%d", mine);
                }
            }
            printf("\n"); 
        }
    }

    return 0;
}