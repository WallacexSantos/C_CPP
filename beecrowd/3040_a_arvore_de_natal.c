#include <stdio.h>

void validacao(int resultado) {
    if (resultado == 1) {
        printf("Sim\n");
    } else {
        printf("Nao\n");
    }
}

int main() {
    int n, h, d, g;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &h);
        scanf("%d", &d);
        scanf("%d", &g);

        if (h >= 200 && h <= 300 && d >= 50 && g >= 150) {
            validacao(1);
        } else {
            validacao(0);
        }
    }
    return 0;
}
