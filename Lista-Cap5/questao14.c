#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int ehPalindromo(char s[]);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra))
        printf("\"%s\" é um palíndromo!\n", palavra);
    else
        printf("\"%s\" NÃO é um palíndromo.\n", palavra);

    system("pause");
    return 0;
}

int ehPalindromo(char s[]) {
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) return 0;
        i++;
        j--;
    }
    return 1;
}