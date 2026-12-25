#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    while (scanf("%d", &n) == 1 && n != 0) {
        int top = 1, north = 2, west = 3;
        int i;
        for (i = 0; i < n; i++) {
            char cmd[16];
            scanf("%15s", cmd);
            int old_top = top;
            int old_north = north;
            int old_west = west;
            if (strcmp(cmd, "north") == 0) {
                top = 7 - old_north;
                north = old_top;
            } else if (strcmp(cmd, "south") == 0) {
                top = old_north;
                north = 7 - old_top;
            } else if (strcmp(cmd, "east") == 0) {
                top = old_west;
                west = 7 - old_top;
            } else if (strcmp(cmd, "west") == 0) {
                top = 7 - old_west;
                west = old_top;
            }
        }
        printf("%d\n", top);
    }
    return 0;
}