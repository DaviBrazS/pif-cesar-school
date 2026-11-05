#include <stdio.h>

int main() {
    int dia, mes, ano;
    int diasMes;
    char *nomeMes;

    printf("Digite o dia, mes e ano: ");
    scanf("%d %d %d", &dia, &mes, &ano);

    if (ano <= 0 || mes < 1 || mes > 12 || dia < 1) {
        printf("Data invalida!\n");
        return 0;
    }

    switch (mes) {
        case 1:
            nomeMes = "janeiro";
            diasMes = 31;
            break;

        case 2:
            nomeMes = "fevereiro";

            if (ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0)) {
                diasMes = 29;
            } else {
                diasMes = 28;
            }
            break;

        case 3:
            nomeMes = "marco";
            diasMes = 31;
            break;

        case 4:
            nomeMes = "abril";
            diasMes = 30;
            break;

        case 5:
            nomeMes = "maio";
            diasMes = 31;
            break;

        case 6:
            nomeMes = "junho";
            diasMes = 30;
            break;

        case 7:
            nomeMes = "julho";
            diasMes = 31;
            break;

        case 8:
            nomeMes = "agosto";
            diasMes = 31;
            break;

        case 9:
            nomeMes = "setembro";
            diasMes = 30;
            break;

        case 10:
            nomeMes = "outubro";
            diasMes = 31;
            break;

        case 11:
            nomeMes = "novembro";
            diasMes = 30;
            break;

        case 12:
            nomeMes = "dezembro";
            diasMes = 31;
            break;

        default:
            printf("Mes invalido!\n");
            return 0;
    }

    if (dia > diasMes) {
        printf("Dia invalido para o mes informado!\n");
    } else {
        printf("%d de %s de %d\n", dia, nomeMes, ano);
    }

    return 0;
}