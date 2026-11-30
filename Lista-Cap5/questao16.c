#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    const char senhaCorreta[] = "c@esar2026";
    char tentativa[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < 3) {
        printf("Digite a senha: ");
        scanf("%49s", tentativa);

        if (strlen(tentativa) < 6) {
            printf("Aviso: A senha deve ter pelo menos 6 caracteres (tentativa não contabilizada).\n");
            continue;
        }

        tentativas++;
        if (strcmp(tentativa, senhaCorreta) == 0) {
            liberado = 1;
            break;
        } else {
            printf("Senha incorreta! Tentativas restantes: %d\n", 3 - tentativas);
        }
    }

    if (liberado)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");

    system("pause");
    return 0;
}