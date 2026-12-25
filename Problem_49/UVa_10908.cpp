#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);
    while (T--) {
        int M, N, Q;
        scanf("%d %d %d", &M, &N, &Q);
        printf("%d %d %d\n", M, N, Q);
        char grid[105][105];
        for (int i = 0; i < M; i++) {
            scanf("%s", grid[i]);
        }
        while (Q--) {
            int r, c;
            scanf("%d %d", &r, &c); 
            char target = grid[r][c]; 

            int d = 1; 
            while (1) {
                if (r - d < 0 || r + d >= M || c - d < 0 || c + d >= N) {
                    break; 
                }
                int ok = 1; 
                for (int i = r - d; i <= r + d; i++) {
                    for (int j = c - d; j <= c + d; j++) {
                        if (grid[i][j] != target) {
                            ok = 0; 
                            break;
                        }
                    }
                    if (ok == 0) break; 
                }

                if (ok == 0) {
                    break; 
                }

                d++; 
            }
            printf("%d\n", 2 * (d - 1) + 1);
        }
    }

    return 0;
}