#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    Tempo t1, t2, res;

    printf("Tempo 1 (hh mm ss): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);
    printf("Tempo 2 (hh mm ss): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    res = somaTempo(t1, t2);
    printf("Soma normalizada: %02d:%02d:%02d\n", res.horas, res.minutos, res.segundos);

    system("pause");
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo s;
    s.segundos = a.segundos + b.segundos;
    s.minutos = a.minutos + b.minutos + (s.segundos / 60);
    s.segundos %= 60;
    s.horas = a.horas + b.horas + (s.minutos / 60);
    s.minutos %= 60;
    return s;
}