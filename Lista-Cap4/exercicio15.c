#include <stdio.h>

int main() {
    int idade, tempoServico;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite seu tempo de servico: ");
    scanf("%d", &tempoServico);

    if (idade < 0 || tempoServico < 0) {
        printf("Dados invalidos!\n");
    } else if (idade >= 65 ||
               tempoServico >= 30 ||
               (idade >= 60 && tempoServico >= 25)) {
        printf("Trabalhador pode se aposentar.\n");
    } else {
        printf("Trabalhador ainda nao pode se aposentar.\n");
    }

    return 0;
}