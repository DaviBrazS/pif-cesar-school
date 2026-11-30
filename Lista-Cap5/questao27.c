#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { INTEIRO, REAL, CARACTERE } TipoDado;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    TipoDado tipo;
    Valor dado;
} Registro;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Registro regs[3];
    int op;

    for (int i = 0; i < 3; i++) {
        printf("Registro %d - Escolha o tipo (0-Inteiro, 1-Real, 2-Caractere): ", i + 1);
        scanf("%d", &op);
        regs[i].tipo = (TipoDado)op;

        if (regs[i].tipo == INTEIRO) {
            printf("Digite o inteiro: ");
            scanf("%d", &regs[i].dado.i);
        } else if (regs[i].tipo == REAL) {
            printf("Digite o real: ");
            scanf("%f", &regs[i].dado.f);
        } else {
            printf("Digite o caractere: ");
            scanf(" %c", &regs[i].dado.c);
        }
    }

    printf("\n--- Registros Armazenados ---\n");
    for (int i = 0; i < 3; i++) {
        if (regs[i].tipo == INTEIRO)
            printf("Reg %d (Inteiro): %d\n", i + 1, regs[i].dado.i);
        else if (regs[i].tipo == REAL)
            printf("Reg %d (Real): %.2f\n", i + 1, regs[i].dado.f);
        else
            printf("Reg %d (Caractere): %c\n", i + 1, regs[i].dado.c);
    }

    /*
     * sizeof(Valor) resulta em 4 bytes (na maioria das arquiteturas 32/64 bits),
     * pois uma union aloca exatamente o espaço necessário para armazenar o seu
     * maior membro (int e float ocupam 4 bytes cada, enquanto char ocupa 1 byte),
     * compartilhando a mesma região de memória entre todos eles.
     */
    printf("\nsizeof(Valor): %zu bytes\n", sizeof(Valor));

    system("pause");
    return 0;
}