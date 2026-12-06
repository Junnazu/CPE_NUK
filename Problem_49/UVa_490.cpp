#include <stdio.h>
#include <string.h>

int main() {
    char map[105][105];

    // 1. 先把整張 105x105 二維陣列全部填滿空白字元 ' '
    //    這樣短句後面的空格就自動補好了，旋轉時才不會塌陷錯位
    for (int i = 0; i < 105; i++) {
        for (int j = 0; j < 105; j++) {
            map[i][j] = ' ';
        }
    }

    int row = 0;      // 記錄總共有幾「橫排」句子
    int max_len = 0;  // 記錄所有句子中最長有幾個「直格」（決定旋轉後要印幾行）
    char line[105];

    // 2. 逐行讀取直到檔案結束 (EOF)
    while (fgets(line, sizeof(line), stdin) != NULL) {
        line[strcspn(line, "\r\n")] = '\0'; // 砍掉行尾的 \r 和 \n
        int len = strlen(line);
        if (len > max_len) {
            max_len = len;
        }
        // 一個字一個字抄進 map[row][j]，避開結尾的 '\0'
        for (int j = 0; j < len; j++) {
            map[row][j] = line[j];
        }
        row++; // 換下一橫排
    }

    // 3. 順時針旋轉 90 度印出
    //    外層 j：原本直的「第 j 個字元」，旋轉後變成新的「第 j 橫排」
    for (int j = 0; j < max_len; j++) {
        // 內層 i：原本橫的「第 i 句話」，要從最下面 (row - 1) 往上印回最上面 (0)
        for (int i = row - 1; i >= 0; i--) {
            printf("%c", map[i][j]);
        }
        printf("\n"); // 印完一排就換行
    }

    return 0;
}