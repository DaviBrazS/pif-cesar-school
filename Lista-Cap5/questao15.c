#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    char str[100];
    int pos;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", str);

    printf("Tamanho (meuStrlen): %d\n", meuStrlen(str));

    inverte(str);
    printf("String invertida: %s\n", str);

    printf("Informe a posição a remover (0 a %d): ", meuStrlen(str) - 1);
    scanf("%d", &pos);
    removeChar(str, pos);
    printf("Após remoção: %s\n", str);

    system("pause");
    return 0;
}

int meuStrlen(char s[]) {
    int len = 0;
    while (s[len] != '\0') len++;
    return len;
}

void inverte(char s[]) {
    int i = 0, j = meuStrlen(s) - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int len = meuStrlen(s);
    if (pos < 0 || pos >= len) return;
    for (int i = pos; i < len; i++) {
        s[i] = s[i + 1];
    }
}