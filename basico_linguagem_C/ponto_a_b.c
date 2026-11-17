#include <stdio.h>
#include <math.h>

typedef struct {
    double x;
    double y;
} Ponto;

void lerPonto(Ponto *p) {
    printf("Digite a coordenada do ponto (x,y)\n");
    scanf("(%lf,%lf)", &p->x, &p->y);
    getchar();
}

double distancia(Ponto a, Ponto b) {
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}

void trocar(Ponto **a, Ponto **b) {
    Ponto *aux;
    aux = *a;
    *a = *b;
    *b = aux;
}

void imprimir(Ponto d) {
    printf("Coordenada so ponto x = %lf, y =%lf\n", d.x, d.y);
}

int main() {
    Ponto a = {1, 2};
    Ponto b;

    Ponto *pa = &a;
    Ponto *pb = &b;

    lerPonto(pa);
    lerPonto(pb);

    printf("Coordenada do ponto x = %lf, y = %lf\n", pa->x, pa->y);

    double dist = distancia(*pa, *pb);
    printf("A distancia entre eles e: %lf\n", dist);

    trocar(&pa, &pb);

    imprimir(*pa);
    imprimir(*pb);

    return 0;
}
