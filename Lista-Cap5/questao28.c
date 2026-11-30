#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel; // 1 = sim, 0 = não
} Livro;

void cadastrarLivro(Livro acervo[], int *qtd);
void listarLivros(Livro acervo[], int qtd);
void buscarPorTitulo(Livro acervo[], int qtd);
void emprestarLivro(Livro acervo[], int qtd);
void devolverLivro(Livro acervo[], int qtd);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Livro acervo[MAX_LIVROS];
    int qtd = 0, opcao;

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por título\n");
        printf("4. Emprestar livro\n");
        printf("5. Devolver livro\n");
        printf("0. Sair\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarLivro(acervo, &qtd); break;
            case 2: listarLivros(acervo, qtd); break;
            case 3: buscarPorTitulo(acervo, qtd); break;
            case 4: emprestarLivro(acervo, qtd); break;
            case 5: devolverLivro(acervo, qtd); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    system("pause");
    return 0;
}

void cadastrarLivro(Livro acervo[], int *qtd) {
    if (*qtd >= MAX_LIVROS) {
        printf("Acervo cheio!\n");
        return;
    }
    printf("Título: ");
    scanf(" %59[^\n]", acervo[*qtd].titulo);
    printf("Autor: ");
    scanf(" %49[^\n]", acervo[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    acervo[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(Livro acervo[], int qtd) {
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (int i = 0; i < qtd; i++) {
        printf("%d. \"%s\" - %s (%d) [%s]\n",
               i + 1, acervo[i].titulo, acervo[i].autor, acervo[i].ano,
               acervo[i].disponivel ? "Disponível" : "Emprestado");
    }
}

void buscarPorTitulo(Livro acervo[], int qtd) {
    char busca[60];
    printf("Título a buscar: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            printf("Encontrado: \"%s\" - %s (%d) [%s]\n",
                   acervo[i].titulo, acervo[i].autor, acervo[i].ano,
                   acervo[i].disponivel ? "Disponível" : "Emprestado");
            return;
        }
    }
    printf("Livro não encontrado.\n");
}

void emprestarLivro(Livro acervo[], int qtd) {
    char busca[60];
    printf("Título para empréstimo: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            if (acervo[i].disponivel) {
                acervo[i].disponivel = 0;
                printf("Empréstimo realizado com sucesso!\n");
            } else {
                printf("Este livro já está emprestado.\n");
            }
            return;
        }
    }
    printf("Livro não encontrado.\n");
}

void devolverLivro(Livro acervo[], int qtd) {
    char busca[60];
    printf("Título para devolução: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            if (!acervo[i].disponivel) {
                acervo[i].disponivel = 1;
                printf("Livro devolvido com sucesso!\n");
            } else {
                printf("Este livro já constava como disponível.\n");
            }
            return;
        }
    }
    printf("Livro não encontrado.\n");
}