#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int v[8], x;

    for (int i = 0; i < 8; i++) {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &v[i]);
    }

    printf("Digite o valor a buscar: ");
    scanf("%d", &x);

    printf("\nSoma dos elementos: %d\n", somaVetor(v, 8));
    printf("Maior valor: %d\n", maiorValor(v, 8));
    int pos = buscaValor(v, 8, x);
    if (pos != -1)
        printf("Valor %d encontrado no índice %d.\n", x, pos);
    else
        printf("Valor %d não encontrado (-1).\n", x);

    system("pause");
    return 0;
}

int somaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) soma += v[i];
    return soma;
}

int maiorValor(int v[], int n) {
    int maior = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) maior = v[i];
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) return i;
    }
    return -1;
}