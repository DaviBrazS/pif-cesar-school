#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    srand((unsigned)time(NULL));

    int m[4][4];
    int somaPrincipal = 0, somaSecundaria = 0, somaAcima = 0;

    printf("Matriz 4x4:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);
            if (i == j) somaPrincipal += m[i][j];
            if (i + j == 3) somaSecundaria += m[i][j];
            if (j > i) somaAcima += m[i][j];
        }
        printf("\n");
    }

    printf("\nSoma da diagonal principal: %d\n", somaPrincipal);
    printf("Soma da diagonal secundária: %d\n", somaSecundaria);
    printf("Soma acima da diagonal principal: %d\n", somaAcima);

    system("pause");
    return 0;
}