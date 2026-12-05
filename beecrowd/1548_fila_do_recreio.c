#include <stdio.h>

typedef struct {
    int nota;
    int posicao;
} Aluno;

void ordenar(Aluno *alunos, int M) {
    Aluno aux;

    for (int i = 0; i < M - 1; i++) {
        for (int j = i + 1; j < M; j++) {

            if (alunos[i].nota < alunos[j].nota) {
                aux = alunos[i];
                alunos[i] = alunos[j];
                alunos[j] = aux;
            }

        }
    }
}

int main() {

    int N;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {

        int M;
        scanf("%d", &M);

        Aluno alunos[1000];

        for (int j = 0; j < M; j++) {
            scanf("%d", &alunos[j].nota);
            alunos[j].posicao = j;
        }

        ordenar(alunos, M);

        int contador = 0;

        for (int j = 0; j < M; j++) {
            if (alunos[j].posicao == j) {
                contador++;
            }
        }

        printf("%d\n", contador);
    }

    return 0;
}
