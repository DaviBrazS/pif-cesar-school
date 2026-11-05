#include <stdio.h>

int main() {
    int valorCompra, valorPago, troco;
    int cem, cinquenta, vinte, dez, cinco, dois;

    printf("Digite o valor da compra (inteiro): R$ ");
    scanf("%d", &valorCompra);

    printf("Digite o valor pago (inteiro): R$ ");
    scanf("%d", &valorPago);

    if (valorCompra <= 0 || valorPago < 0) {
        printf("Valores invalidos!\n");
        return 0;
    }

    if (valorPago < valorCompra) {
        printf("Valor insuficiente para pagar a compra!\n");
        return 0;
    }

    troco = valorPago - valorCompra;

    printf("Troco: R$ %d\n", troco);

    cem = troco / 100;
    troco %= 100;

    cinquenta = troco / 50;
    troco %= 50;

    vinte = troco / 20;
    troco %= 20;

    dez = troco / 10;
    troco %= 10;

    cinco = troco / 5;
    troco %= 5;

    dois = troco / 2;
    troco %= 2;

    if (troco != 0) {
        printf("Nao e possivel formar o troco exato usando apenas as cedulas informadas.\n");
        return 0;
    }

    printf("Cedulas de R$ 100: %d\n", cem);
    printf("Cedulas de R$ 50: %d\n", cinquenta);
    printf("Cedulas de R$ 20: %d\n", vinte);
    printf("Cedulas de R$ 10: %d\n", dez);
    printf("Cedulas de R$ 5: %d\n", cinco);
    printf("Cedulas de R$ 2: %d\n", dois);

    return 0;
}