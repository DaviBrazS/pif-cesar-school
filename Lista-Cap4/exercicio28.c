#include <stdio.h>

int main() {
    int opcao;

    printf("===== BANCO =====\n");
    printf("1 - Consultar Saldo\n");
    printf("2 - Efetuar Extrato\n");
    printf("3 - Fazer Transferencia\n");
    printf("4 - Falar com Atendente\n");

    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Voce escolheu Consultar Saldo.\n");
            printf("Aguarde enquanto consultamos seu saldo.\n");
            break;

        case 2:
            printf("Voce escolheu Efetuar Extrato.\n");
            printf("Seu extrato esta sendo solicitado.\n");
            break;

        case 3:
            printf("Voce escolheu Fazer Transferencia.\n");
            printf("Aguarde para realizar sua transferencia.\n");
            break;

        case 4:
            printf("Voce escolheu Falar com Atendente.\n");
            printf("Voce sera direcionado para um atendente.\n");
            break;

        default:
            printf("Opcao invalida! Tente novamente.\n");
    }

    return 0;
}