#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int minIni = ini.hora * 60 + ini.minuto;
    int minFim = fim.hora * 60 + fim.minuto;
    return minFim - minIni;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);

    Horario inicio, fim;

    printf("Digite o horário de início (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Digite o horário de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    int totalMin = duracao(inicio, fim);
    int horas = totalMin / 60;
    int minutos = totalMin % 60;

    printf("\nDuração total: %d minutos\n", totalMin);
    printf("Formato: %dh%02dmin\n", horas, minutos);

    system("pause");
    return 0;
}