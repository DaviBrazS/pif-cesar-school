#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int ocup[3][2][4];
    int totalGeral = 0;

    for (int b = 0; b < 3; b++) {
        printf("=== Bloco %d ===\n", b + 1);
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                printf("Moradores Andar %d, Apto %d: ", a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }
        }
    }

    printf("\n--- Resumo de Ocupação ---\n");
    for (int b = 0; b < 3; b++) {
        int totalBloco = 0;
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                totalBloco += ocup[b][a][ap];
            }
        }
        printf("Total Bloco %d: %d moradores\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }
    printf("Total Geral do Condomínio: %d moradores\n", totalGeral);

    system("pause");
    return 0;
}