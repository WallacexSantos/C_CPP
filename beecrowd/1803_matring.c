#include <stdio.h>
#include <string.h>

int main() {
    char m[4][85];

    for (int i = 0; i < 4; i++) {
        scanf("%s", m[i]);
    }

    int cols = strlen(m[0]);

    int f = (m[0][0] - '0') * 1000 + (m[1][0] - '0') * 100 +
            (m[2][0] - '0') * 10   + (m[3][0] - '0');

    int l = (m[0][cols - 1] - '0') * 1000 + (m[1][cols - 1] - '0') * 100 +
            (m[2][cols - 1] - '0') * 10   + (m[3][cols - 1] - '0');

    for (int i = 1; i < cols - 1; i++) {
        int mi = (m[0][i] - '0') * 1000 + (m[1][i] - '0') * 100 +
                 (m[2][i] - '0') * 10   + (m[3][i] - '0');

        int ci = (f * mi + l) % 257;
        printf("%c", ci);
    }

    printf("\n");
    return 0;
}
