#include <stdio.h>

struct Crianca {
    char nome[105];
    char sexo;
};

void contar_brinquedos(int n, int *carrinhos, int *bonecas) {
    struct Crianca c;

    *carrinhos = 0;
    *bonecas = 0;

    for (int i = 0; i < n; i++) {
        scanf("%s %c", c.nome, &c.sexo);
        if (c.sexo == 'M') {
            (*carrinhos)++;
        } else if (c.sexo == 'F') {
            (*bonecas)++;
        }
    }
}

int main() {
    int n, carrinhos, bonecas;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    contar_brinquedos(n, &carrinhos, &bonecas);

    printf("%d carrinhos\n", carrinhos);
    printf("%d bonecas\n", bonecas);

    return 0;
}
