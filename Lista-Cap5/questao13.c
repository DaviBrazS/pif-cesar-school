#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>

char *gets(char *s);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    char frase[200];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    int tam = (int)strlen(frase);
    for (int i = 0; i < tam; i++) {
        char c = (char)tolower((unsigned char)frase[i]);
        if (c == ' ') {
            espacos++;
        } else if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vogais++;
            else
                consoantes++;
        }
    }

    printf("Vogais: %d\nConsoantes: %d\nEspaços: %d\n", vogais, consoantes, espacos);

    system("pause");
    return 0;
}