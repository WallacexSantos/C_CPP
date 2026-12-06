#include <stdio.h>
#include <string.h>

struct Caso {
    char texto[55];
    int desloc;
};

void decodificar(struct Caso *c) {
    int tam = strlen(c->texto);

    for (int i = 0; i < tam; i++) {
        char dec = c->texto[i] - c->desloc;
        if (dec < 'A') {
            dec += 26;
        }
        c->texto[i] = dec;
    }
}

int main(void) {
    
    struct Caso caso;
    int n;
    
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%s %d", caso.texto, &caso.desloc);
        decodificar(&caso);
        printf("%s\n", caso.texto);
    }

    return 0;
}
