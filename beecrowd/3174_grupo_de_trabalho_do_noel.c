#include <stdio.h>
#include <string.h>

int presentes_do_grupo(int horas_totais, int horas_por_presente) {
    return horas_totais / horas_por_presente;
}

int main() {
    int n, i;
    char nome[100], grupo[30];
    int horas;

    int h_bonecos = 0;
    int h_arquitetos = 0;
    int h_musicos = 0;
    int h_desenhistas = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%s %s %d", nome, grupo, &horas);

        if (strcmp(grupo, "bonecos") == 0) {
            h_bonecos += horas;
        } else if (strcmp(grupo, "arquitetos") == 0) {
            h_arquitetos += horas;
        } else if (strcmp(grupo, "musicos") == 0) {
            h_musicos += horas;
        } else if (strcmp(grupo, "desenhistas") == 0) {
            h_desenhistas += horas;
        }
    }

    int total_presentes = presentes_do_grupo(h_bonecos, 8) +
                          presentes_do_grupo(h_arquitetos, 4) +
                          presentes_do_grupo(h_musicos, 6) +
                          presentes_do_grupo(h_desenhistas, 12);

    printf("%d\n", total_presentes);

    return 0;
}
