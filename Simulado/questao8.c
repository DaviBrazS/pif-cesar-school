#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaDigitos(int n) {
    if (n < 0) n = -n; 
    if (n < 10) return n;
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) return 1;
    return base * potencia(base, exp - 1);
}

int main() {
    SetConsoleOutputCP(CP_UTF8);

    int num, base, exp;

    printf("Digite um número para somar os dígitos: ");
    scanf("%d", &num);
    printf("Soma dos dígitos: %d\n\n", somaDigitos(num));

    printf("Digite a base e o expoente (não-negativo): ");
    scanf("%d %d", &base, &exp);
    printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));

    system("pause");
    return 0;
}