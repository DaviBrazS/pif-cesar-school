#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Pedido pedidos[6];
    int st, codBusca, novoSt;

    for (int i = 0; i < 6; i++) {
        printf("Pedido %d - Código, Valor e Status (0-Pendente, 1-Pago, 2-Entregue): ", i + 1);
        scanf("%d %f %d", &pedidos[i].codigo, &pedidos[i].valor, &st);
        pedidos[i].status = (Status)st;
    }

    printf("\nInforme o código do pedido para alterar o status: ");
    scanf("%d", &codBusca);
    printf("Novo status (0-Pendente, 1-Pago, 2-Entregue): ");
    scanf("%d", &novoSt);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codBusca) {
            pedidos[i].status = (Status)novoSt;
            break;
        }
    }

    int qtd[3] = {0, 0, 0};
    float tot[3] = {0, 0, 0};
    const char *nomesStatus[3] = {"PENDENTE", "PAGO", "ENTREGUE"};

    for (int i = 0; i < 6; i++) {
        qtd[pedidos[i].status]++;
        tot[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n--- Resumo por Status ---\n");
    for (int i = 0; i < 3; i++) {
        printf("%s: %d pedido(s) | Total: R$ %.2f\n", nomesStatus[i], qtd[i], tot[i]);
    }

    system("pause");
    return 0;
}