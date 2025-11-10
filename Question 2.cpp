#include <stdio.h>
int main() {
    char diamond[5][5];
    int i, j;
    int n = 5;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {

            diamond[i][j] = ' ';

            if (i <= n / 2) {
                if (j >= n / 2 - i && j <= n / 2 + i && (j + i) % 2 == 0)
                    diamond[i][j] = '*';
            } else {
                if (j >= i - n / 2 && j < n - (i - n / 2) && (j + i) % 2 == 0)
                    diamond[i][j] = '*';
            }

            printf("%c ", diamond[i][j]);
        }
        printf("\n");
    }
}
