#include <stdio.h>

typedef struct {
    int hobbits;
    int humanos;
    int elfos;
    int anoes;
    int magos;
} Grupo;

void contar_racas(int n, Grupo *g) {
    char nome[105];
    char raca;

    for (int i = 0; i < n; i++) {
        scanf("%104s %c", nome, &raca);
        switch (raca) {
            case 'X':
                g->hobbits++;
                break;
            case 'H':
                g->humanos++;
                break;
            case 'E':
                g->elfos++;
                break;
            case 'A':
                g->anoes++;
                break;
            case 'M':
                g->magos++;
                break;
        }
    }
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    Grupo grupo = {0, 0, 0, 0, 0};
    Grupo *ptr_grupo = &grupo;

    contar_racas(n, ptr_grupo);

    printf("%d Hobbit(s)\n", ptr_grupo->hobbits);
    printf("%d Humano(s)\n", ptr_grupo->humanos);
    printf("%d Elfo(s)\n", ptr_grupo->elfos);
    printf("%d Anao(oes)\n", ptr_grupo->anoes);
    printf("%d Mago(s)\n", ptr_grupo->magos);

    return 0;
}
