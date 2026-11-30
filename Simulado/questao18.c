#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    SetConsoleOutputCP(CP_UTF8);

    Funcionario vet[4];
    float somaSalarios = 0;
    int idxMaior = 0;

    for (int i = 0; i < 4; i++) {
        printf("--- Funcionário %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", vet[i].nome);
        printf("Código: ");
        scanf("%d", &vet[i].codigo);
        printf("Salário (R$): ");
        scanf("%f", &vet[i].salario);

        somaSalarios += vet[i].salario;
        if (vet[i].salario > vet[idxMaior].salario) {
            idxMaior = i;
        }
    }

    float media = somaSalarios / 4.0;

    printf("\nFuncionário com maior salário: %s (Cód: %d) - R$ %.2f\n",
           vet[idxMaior].nome, vet[idxMaior].codigo, vet[idxMaior].salario);
    printf("Média salarial: R$ %.2f\n", media);

    printf("\n--- Reajuste de 10%% (Abaixo da Média) ---\n");
    for (int i = 0; i < 4; i++) {
        if (vet[i].salario < media) {
            float novoSalario = vet[i].salario * 1.10;
            printf("%s (Cód: %d): Novo salário = R$ %.2f\n",
                   vet[i].nome, vet[i].codigo, novoSalario);
        }
    }

    system("pause");
    return 0;
}