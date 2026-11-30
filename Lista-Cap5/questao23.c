#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saída;
} Veiculo;

int calcularMinutos(Veiculo v);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Veiculo v;

    printf("Placa do veículo: ");
    scanf("%9s", v.placa);
    printf("Hora de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Hora de saída (hh mm): ");
    scanf("%d %d", &v.saída.hora, &v.saída.minuto);

    int minTotais = calcularMinutos(v);
    int horasCobradas = (minTotais + 59) / 60; // Arredonda fração para cima
    if (horasCobradas == 0) horasCobradas = 1;

    printf("\nVeículo %s | Permanência: %d min (%d hora(s) cobrada(s))\n",
           v.placa, minTotais, horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * 5.00f);

    system("pause");
    return 0;
}

int calcularMinutos(Veiculo v) {
    int ini = v.entrada.hora * 60 + v.entrada.minuto;
    int fim = v.saída.hora * 60 + v.saída.minuto;
    return fim - ini;
}