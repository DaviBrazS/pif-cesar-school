#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    char nomes[3][50], aux[50];

    for (int i = 0; i < 3; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf(" %49[^\n]", nomes[i]);
    }

    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(aux, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], aux);
            }
        }
    }

    printf("\nNomes em ordem alfabética:\n");
    for (int i = 0; i < 3; i++) {
        printf("%s\n", nomes[i]);
    }

    system("pause");
    return 0;
}