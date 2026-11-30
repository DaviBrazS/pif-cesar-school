#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

char *gets(char *s);

int main() {
    SetConsoleOutputCP(CP_UTF8);

    char msg[200];
    int k;

    printf("Digite a mensagem em letras maiúsculas: ");
    gets(msg);

    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = ((k % 26) + 26) % 26; 

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = ((msg[i] - 'A' + k) % 26) + 'A';
        }
    }

    printf("Mensagem criptografada: ");
    puts(msg);

    system("pause");
    return 0;
}