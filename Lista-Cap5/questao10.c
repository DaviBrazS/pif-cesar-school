#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

#define JOGOS 5

int main() {
    SetConsoleOutputCP(CP_UTF8);
    srand((unsigned)time(NULL));

    int jogos[JOGOS][6];

    for (int i = 0; i < JOGOS; i++) {
        for (int j = 0; j < 6; j++) {
            int dezena, repetido;
            do {
                repetido = 0;
                dezena = rand() % 60 + 1;
                for (int k = 0; k < j; k++) {
                    if (jogos[i][k] == dezena) {
                        repetido = 1;
                        break;
                    }
                }
            } while (repetido);
            jogos[i][j] = dezena;
        }
    }

    for (int i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (int j = 0; j < 6; j++) {
            printf("%02d ", jogos[i][j]);
        }
        printf("\n");
    }

    system("pause");
    return 0;
}