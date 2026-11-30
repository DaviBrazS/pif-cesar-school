#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    char nomes[5][30];
    int idxLongo = 0, idxCurto = 0, mesmaInicial = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);

        if (strlen(nomes[i]) > strlen(nomes[idxLongo])) idxLongo = i;
        if (strlen(nomes[i]) < strlen(nomes[idxCurto])) idxCurto = i;
        if (nomes[i][0] == nomes[0][0]) mesmaInicial++;
    }

    printf("\nNome mais longo: %s\n", nomes[idxLongo]);
    printf("Nome mais curto: %s\n", nomes[idxCurto]);
    printf("Nomes que começam com '%c': %d\n", nomes[0][0], mesmaInicial);

    system("pause");
    return 0;
}