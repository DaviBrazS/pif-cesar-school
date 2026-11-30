#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Retangulo r1, r2;
    Ponto p;

    printf("Retângulo - Canto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    printf("Retângulo - Canto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    printf("Ponto a testar (x y): ");
    scanf("%f %f", &p.x, &p.y);

    r2 = r1; // Cópia direta de estrutura por valor

    printf("\nÁrea (r1): %.2f\n", area(r1));
    printf("Perímetro (r1): %.2f\n", perimetro(r1));
    printf("Ponto está dentro? %s\n", contemPonto(r1, p) ? "Sim" : "Não");
    printf("Cópia r2 verificada -> Área de r2: %.2f\n", area(r2));

    system("pause");
    return 0;
}

float area(Retangulo r) {
    return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r) {
    return 2.0f * ((r.sup_dir.x - r.inf_esq.x) + (r.sup_dir.y - r.inf_esq.y));
}

int contemPonto(Retangulo r, Ponto p) {
    return (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
            p.y >= r.inf_esq.y && p.y <= r.sup_dir.y);
}