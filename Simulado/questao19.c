#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    SetConsoleOutputCP(CP_UTF8);

    Usuario u;
    int opcao;

    printf("Digite o nome do usuário: ");
    scanf(" %49[^\n]", u.nome);

    printf("Digite o nível de acesso (1-Visitante, 2-Usuário, 3-Admin): ");
    scanf("%d", &opcao);
    u.nivel = (Nivel)opcao;

    printf("\nUsuário: %s\nPermissões: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("Nível inválido!\n");
    }

    system("pause");
    return 0;
}