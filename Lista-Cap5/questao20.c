#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char nome[50];
    int matricula;
    float n1, n2;
} Aluno;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Aluno a;

    printf("Nome do aluno: ");
    scanf(" %49[^\n]", a.nome);
    printf("Matrícula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1 e Nota 2: ");
    scanf("%f %f", &a.n1, &a.n2);

    float media = (a.n1 + a.n2) / 2.0f;
    printf("\nAluno: %s (Mat: %d) | Média: %.2f -> ", a.nome, a.matricula, media);

    if (media >= 7.0f)
        printf("Aprovado\n");
    else if (media >= 4.0f)
        printf("Final\n");
    else
        printf("Reprovado\n");

    system("pause");
    return 0;
}