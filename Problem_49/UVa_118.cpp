#include <stdio.h>
#include <string.h>

int main(void) {
    int max_x, max_y;
    int scent[55][55];
    int dx[4] = {0, 1, 0, -1};
    int dy[4] = {1, 0, -1, 0};
    char dir_char[4] = {'N', 'E', 'S', 'W'};

    if (scanf("%d %d", &max_x, &max_y) != 2) {
        return 0;
    }
    memset(scent, 0, sizeof(scent));

    int x, y;
    char d_ch;
    while (scanf("%d %d %c", &x, &y, &d_ch) == 3) {
        int dir = 0;
        if (d_ch == 'N') dir = 0;
        else if (d_ch == 'E') dir = 1;
        else if (d_ch == 'S') dir = 2;
        else if (d_ch == 'W') dir = 3;

        char cmd[105];
        if (scanf("%104s", cmd) != 1) {
            break;
        }

        int lost = 0;
        int len = (int)strlen(cmd);
        int i;
        for (i = 0; i < len; i++) {
            if (cmd[i] == 'L') {
                dir = (dir + 3) % 4;
            } else if (cmd[i] == 'R') {
                dir = (dir + 1) % 4;
            } else if (cmd[i] == 'F') {
                int nx = x + dx[dir];
                int ny = y + dy[dir];
                if (nx < 0 || nx > max_x || ny < 0 || ny > max_y) {
                    if (!scent[x][y]) {
                        scent[x][y] = 1;
                        lost = 1;
                        break;
                    }
                } else {
                    x = nx;
                    y = ny;
                }
            }
        }

        printf("%d %d %c", x, y, dir_char[dir]);
        if (lost) {
            printf(" LOST");
        }
        printf("\n");
    }
    return 0;
}