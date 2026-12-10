#include <stdio.h>
#include <string.h>

int main(void) {
    char linha[60];

    while (fgets(linha, sizeof(linha), stdin) != NULL) {
        size_t tam = strlen(linha);
        while (tam > 0 && (linha[tam - 1] == '\n' || linha[tam - 1] == '\r')) {
            linha[tam - 1] = '\0';
            tam--;
        }

        int maiuscula = 1;

        for (size_t i = 0; i < tam; i++) {
            if (linha[i] != ' ') {
                if (maiuscula) {
                    if (linha[i] >= 'a' && linha[i] <= 'z') {
                        linha[i] = linha[i] - 32;
                    }
                } else {
                    if (linha[i] >= 'A' && linha[i] <= 'Z') {
                        linha[i] = linha[i] + 32;
                    }
                }
                maiuscula = !maiuscula;
            }
        }
        printf("%s\n", linha);
    }

    return 0;
}
