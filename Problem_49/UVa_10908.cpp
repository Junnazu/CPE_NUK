#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T); // 讀取總共有幾組測資

    while (T--) {
        int M, N, Q;
        scanf("%d %d %d", &M, &N, &Q);
        
        // 題目規定：每組測資開頭必須先原封不動印出 M N Q
        printf("%d %d %d\n", M, N, Q);

        // 讀取 M 行、每行長度為 N 的字元地圖
        char grid[105][105];
        for (int i = 0; i < M; i++) {
            scanf("%s", grid[i]);
        }

        // 處理這張地圖上的 Q 個詢問
        while (Q--) {
            int r, c;
            scanf("%d %d", &r, &c); // 讀取正方形正中心座標 (r, c)
            char target = grid[r][c]; // 記住中心點的字元，整個正方形都必須跟它一樣

            int d = 1; // 從中心往外擴 1 圈 (3x3) 開始試探
            while (1) {
                // 1. 檢查四個邊界有沒有超出地圖範圍 (0 ~ M-1 和 0 ~ N-1)
                if (r - d < 0 || r + d >= M || c - d < 0 || c + d >= N) {
                    break; // 撞牆出界了，立刻停止擴張！
                }

                // 2. 檢查這圈正方形框框 [r-d .. r+d] x [c-d .. c+d] 裡的每一格
                int ok = 1; // 旗標：先假設這圈全部字元都跟中心點一樣
                for (int i = r - d; i <= r + d; i++) {
                    for (int j = c - d; j <= c + d; j++) {
                        if (grid[i][j] != target) {
                            ok = 0; // 抓到一格不一樣，這圈失敗！
                            break;
                        }
                    }
                    if (ok == 0) break; // 提早跳出外層迴圈
                }

                if (ok == 0) {
                    break; // 這圈不合法，停止往外擴！
                }

                d++; // 這圈完全通過！半徑 +1，繼續挑戰下一圈
            }

            // 跳出迴圈時，d 是「失敗的那一圈」，所以最後成功的半徑是 d - 1
            // 正方形邊長 = 左邊(d-1) + 中間(1) + 右邊(d-1) = 2 * (d - 1) + 1
            printf("%d\n", 2 * (d - 1) + 1);
        }
    }

    return 0;
}