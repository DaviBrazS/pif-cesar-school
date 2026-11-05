#include <stdio.h>

int main() {
    float valor, valorFinal, comissao;
    int opcao;

    printf("Digite o valor da compra: R$ ");
    scanf("%f", &valor);

    if (valor < 0) {
        printf("Valor invalido!\n");
        return 0;
    }

    printf("\n1 - A vista (10%% de desconto)\n");
    printf("2 - Parcelado em 3 vezes sem juros\n");
    printf("Escolha a forma de pagamento: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            valorFinal = valor * 0.90;
            comissao = valorFinal * 0.05;

            printf("Valor final: R$ %.2f\n", valorFinal);
            printf("Comissao: R$ %.2f\n", comissao);
            break;

        case 2:
            valorFinal = valor / 3;
            comissao = valor * 0.05;

            printf("Valor de cada parcela: R$ %.2f\n", valorFinal);
            printf("Comissao: R$ %.2f\n", comissao);
            break;

        default:
            printf("Opcao invalida!\n");
    }

    return 0;
}