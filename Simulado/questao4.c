#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);

    int idade;
    float renda, valorSolicitado;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal (R$): ");
    scanf("%f", &renda);

    printf("Digite o valor solicitado (R$): ");
    scanf("%f", &valorSolicitado);

    if (idade >= 18 && idade <= 70 && renda >= 2000.00) {
        if (valorSolicitado <= renda * 10) {
            printf("Empréstimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    system("pause");
    return 0;
}