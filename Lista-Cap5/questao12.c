#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void imprimirTabuleiro(char tab[3][3]);
char verificarVencedor(char tab[3][3]);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    char tab[3][3];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            tab[i][j] = ' ';

    int jogadas = 0, lin, col;
    char jogador = 'X', vencedor = ' ';

    while (jogadas < 9 && vencedor == ' ') {
        imprimirTabuleiro(tab);
        printf("Jogador %c - Informe linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2 || tab[lin][col] != ' ') {
            printf("Posição inválida ou já ocupada! Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        vencedor = verificarVencedor(tab);
        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    imprimirTabuleiro(tab);
    if (vencedor != ' ')
        printf("Parabéns! Jogador %c venceu!\n", vencedor);
    else
        printf("Empate! Deu velha.\n");

    system("pause");
    return 0;
}

void imprimirTabuleiro(char tab[3][3]) {
    printf("\n  0   1   2\n");
    for (int i = 0; i < 3; i++) {
        printf("%d %c | %c | %c\n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf(" ---+---+---\n");
    }
    printf("\n");
}

char verificarVencedor(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }
    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
        return tab[0][0];
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
        return tab[0][2];
    return ' ';
}