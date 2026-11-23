#include <stdio.h>

struct Jogador {
    char nome[100];
    int s, b, a;
    int s1, b1, a1;
};

double calcular_porcentagem(int acertos, int tentativas) {
    if (tentativas == 0) {
        return 0.0;
    }
    return (acertos * 100.0) / tentativas;
}

int main() {
    int n, i;
    struct Jogador jogador;
    struct Jogador *ptr = &jogador;

    int total_s = 0, total_b = 0, total_a = 0;
    int acertos_s = 0, acertos_b = 0, acertos_a = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%s", ptr->nome);
        scanf("%d %d %d", &ptr->s, &ptr->b, &ptr->a);
        scanf("%d %d %d", &ptr->s1, &ptr->b1, &ptr->a1);

        total_s += ptr->s;
        total_b += ptr->b;
        total_a += ptr->a;

        acertos_s += ptr->s1;
        acertos_b += ptr->b1;
        acertos_a += ptr->a1;
    }

    printf("Pontos de Saque: %.2f %%.\n", calcular_porcentagem(acertos_s, total_s));
    printf("Pontos de Bloqueio: %.2f %%.\n", calcular_porcentagem(acertos_b, total_b));
    printf("Pontos de Ataque: %.2f %%.\n", calcular_porcentagem(acertos_a, total_a));

    return 0;
}
