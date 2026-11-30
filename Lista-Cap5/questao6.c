#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int A[3][3], B[3][3], C[3][3];

    printf("Preencha a Matriz A (3x3):\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }

    printf("\nPreencha a Matriz B (3x3):\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &B[i][j]);
            C[i][j] = A[i][j] + B[i][j];
        }

    printf("\nMatriz A:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%5d", A[i][j]);
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%5d", B[i][j]);
        printf("\n");
    }

    printf("\nMatriz Soma (C = A + B):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%5d", C[i][j]);
        printf("\n");
    }

    system("pause");
    return 0;
}