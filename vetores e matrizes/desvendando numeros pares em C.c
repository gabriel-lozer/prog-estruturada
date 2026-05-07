#include <stdio.h>
#include <locale.h>

int main() {
    int numeros[101];
    int i;

    for (i = 0; i < 101; i++) {
        numeros[i] = i;
    }

    for (i = 0; i < 101; i++) {
        if (numeros[i] % 2 == 0); {
            printf ("%d", numeros[i]);
        }
    }


    return 0;
}