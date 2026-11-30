#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);

    char convidados[5][30];
    char busca[30];
    int encontrado = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }

    printf("\nDigite o nome a pesquisar na lista: ");
    scanf(" %29[^\n]", busca);

    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            printf("Convidado encontrado na posição %d!\n", i + 1);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("Convidado não está na lista.\n");
    }

    system("pause");
    return 0;
}