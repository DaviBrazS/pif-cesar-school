#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);

    int vendas[4][3];
    int totalProduto[3] = {0, 0, 0};

    for (int i = 0; i < 4; i++) {
        printf("--- Loja %d ---\n", i + 1);
        for (int j = 0; j < 3; j++) {
            printf("Quantidade vendida do Produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
            totalProduto[j] += vendas[i][j];
        }
    }

    printf("\n--- Total Vendido por Loja ---\n");
    for (int i = 0; i < 4; i++) {
        int totalLoja = 0;
        for (int j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    int maisVendido = 0;
    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[maisVendido]) {
            maisVendido = j;
        }
    }

    printf("\nProduto mais vendido na rede: Produto %d (%d unidades)\n", maisVendido + 1, totalProduto[maisVendido]);

    system("pause");
    return 0;
}