#include <stdio.h>

int main() {
    int n, m;
    int field = 1; // 記錄目前是第幾張地圖 (Field #1, Field #2...)

    // 讀到 n == 0 且 m == 0 時結束
    while (scanf("%d %d", &n, &m) == 2 && (n != 0 || m != 0)) {
        
        // 第 2 張地圖開始，印出標題前要先空一行
        if (field > 1) {
            printf("\n");
        }
        printf("Field #%d:\n", field++);

        // 讀取 n 排、每排 m 個字元的地雷地圖
        char map[105][105];
        for (int i = 0; i < n; i++) {
            scanf("%s", map[i]);
        }

        // 逐一檢查地圖上的每一格 (i, j)
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                
                // 情況 1：這格本身就是地雷 '*'，直接印出 '*'
                if (map[i][j] == '*') {
                    printf("*");
                } 
                // 情況 2：這格是安全空地 '.'，用雙層迴圈掃描周圍 8 格
                else {
                    int mine = 0;

                    // dr 從 -1 跑到 +1（上、中、下三排）
                    // dc 從 -1 跑到 +1（左、中、右三格）
                    for (int dr = -1; dr <= 1; dr++) {
                        for (int dc = -1; dc <= 1; dc++) {
                            // 跳過 (0, 0) 正中間自己這一格
                            if (dr == 0 && dc == 0) continue;

                            int nr = i + dr; // 鄰居的排數
                            int nc = j + dc; // 鄰居的格數

                            // 確認鄰居沒有超出地圖範圍，且這格是地雷 '*'
                            if (nr >= 0 && nr < n && nc >= 0 && nc < m && map[nr][nc] == '*') {
                                mine++;
                            }
                        }
                    }

                    printf("%d", mine);
                }
            }
            printf("\n"); // 每印完一排就換行
        }
    }

    return 0;
}