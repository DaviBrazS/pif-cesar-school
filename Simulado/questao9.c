#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5) {
        printf("Classificação: Abaixo do peso\n");
    } else if (imc <= 24.9) {
        printf("Classificação: Peso normal\n");
    } else if (imc <= 29.9) {
        printf("Classificação: Sobrepeso\n");
    } else {
        printf("Classificação: Obesidade\n");
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);

    float peso, altura, imc;

    printf("Digite o peso (kg): ");
    scanf("%f", &peso);

    printf("Digite a altura (m): ");
    scanf("%f", &altura);

    imc = calculaIMC(peso, altura);
    printf("IMC: %.2f\n", imc);
    classificaIMC(imc);

    system("pause");
    return 0;
}