#include <stdio.h>
#include <string.h>

int main() {
    char map[105][105];

    for (int i = 0; i < 105; i++) {
        for (int j = 0; j < 105; j++) {
            map[i][j] = ' ';
        }
    }

    int row = 0;      
    int max_len = 0;  
    char line[105];

    while (fgets(line, sizeof(line), stdin) != NULL) {
        line[strcspn(line, "\r\n")] = '\0'; 
        int len = strlen(line);
        if (len > max_len) {
            max_len = len;
        }
        for (int j = 0; j < len; j++) {
            map[row][j] = line[j];
        }
        row++; 
    }

    for (int j = 0; j < max_len; j++) {
        for (int i = row - 1; i >= 0; i--) {
            printf("%c", map[i][j]);
        }
        printf("\n");
    }

    return 0;
}