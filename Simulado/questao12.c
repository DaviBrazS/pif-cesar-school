#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define TAM 10

int main() {
    SetConsoleOutputCP(CP_UTF8);

    float temp[TAM], soma = 0, maior;
    int posMaior = 0, acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a temperatura máxima do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];

        if (i == 0 || temp[i] > maior) {
            maior = temp[i];
            posMaior = i;
        }
    }

    float media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            acimaMedia++;
        }
    }

    printf("\nTemperatura média: %.2f°C\n", media);
    printf("Maior temperatura: %.2f°C (posição %d do vetor, dia %d)\n", maior, posMaior, posMaior + 1);
    printf("Dias acima da média: %d\n", acimaMedia);

    system("pause");
    return 0;
}