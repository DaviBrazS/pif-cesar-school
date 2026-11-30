#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define TAM 10

int main() {
    SetConsoleOutputCP(CP_UTF8);
    float notas[TAM], soma = 0, maior, menor;
    int acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
        if (i == 0) {
            maior = menor = notas[i];
        } else {
            if (notas[i] > maior) maior = notas[i];
            if (notas[i] < menor) menor = notas[i];
        }
    }

    float media = soma / TAM;
    for (int i = 0; i < TAM; i++) {
        if (notas[i] > media) acimaMedia++;
    }

    printf("\nMédia da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da média: %d\n", acimaMedia);

    system("pause");
    return 0;
}