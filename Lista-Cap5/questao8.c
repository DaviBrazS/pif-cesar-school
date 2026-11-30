#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int m[3][4], t[4][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("m[%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
            t[j][i] = m[i][j];
        }
    }

    printf("\nMatriz Original (3x4):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) printf("%5d", m[i][j]);
        printf("\n");
    }

    printf("\nMatriz Transposta (4x3):\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) printf("%5d", t[i][j]);
        printf("\n");
    }

    system("pause");
    return 0;
}