#include <stdio.h>

int main() {
    float trabalho, avaliacao, exame, media;

    printf("Nota do trabalho: ");
    scanf("%f", &trabalho);

    printf("Nota da avaliacao semestral: ");
    scanf("%f", &avaliacao);

    printf("Nota do exame final: ");
    scanf("%f", &exame);

    media = (trabalho * 2 + avaliacao * 3 + exame * 5) / 10;

    printf("\nMedia ponderada: %.2f\n", media);

    if (media < 0 || media > 10) {
        printf("Notas invalidas!\n");
    } else if (media < 3) {
        printf("Reprovado\n");
    } else if (media < 5) {
        printf("Em Recuperacao\n");
    } else {
        printf("Aprovado\n");
    }

    return 0;
}