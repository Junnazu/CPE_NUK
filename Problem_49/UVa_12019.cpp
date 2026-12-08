#include <stdio.h>

int main() {
    int T, M, D;
    int days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    char week[7][10] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

    scanf("%d", &T);
    while (T--) {
        scanf("%d %d", &M, &D);
        int total = D; // 直接從這個月的第 D 天開始算
        for (int i = 1; i < M; i++) {
            total += days[i];
        }
        // 1/1 是 Saturday (6)，6 + total - 1 = 5 + total
        printf("%s\n", week[(5 + total) % 7]);
    }
    return 0;
}