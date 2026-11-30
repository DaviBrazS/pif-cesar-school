#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    srand((unsigned)time(NULL));

    int lancamentos[30];
    int freq[6] = {0};

    for (int i = 0; i < 30; i++) {
        lancamentos[i] = rand() % 6 + 1;
        freq[lancamentos[i] - 1]++;
    }

    for (int i = 0; i < 6; i++) {
        printf("Face %d: %d vezes\n", i + 1, freq[i]);
    }

    system("pause");
    return 0;
}