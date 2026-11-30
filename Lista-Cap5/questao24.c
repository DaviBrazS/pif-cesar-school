#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char nome[40];
    float peso;
    int calorias;
} Dieta;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Dieta refeicao[5];
    int totalCalorias = 0, idxMaisCalorico = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento %d - Nome: ", i + 1);
        scanf(" %39[^\n]", refeicao[i].nome);
        printf("Peso da porção (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("Calorias (kcal): ");
        scanf("%d", &refeicao[i].calorias);

        totalCalorias += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[idxMaisCalorico].calorias) {
            idxMaisCalorico = i;
        }
    }

    printf("\n--- Lista de Alimentos ---\n");
    for (int i = 0; i < 5; i++) {
        printf("%s (%.1fg) - %d kcal\n", refeicao[i].nome, refeicao[i].peso, refeicao[i].calorias);
    }
    printf("Total de calorias: %d kcal\n", totalCalorias);
    printf("Mais calórico: %s (%d kcal)\n",
           refeicao[idxMaisCalorico].nome, refeicao[idxMaisCalorico].calorias);

    system("pause");
    return 0;
}