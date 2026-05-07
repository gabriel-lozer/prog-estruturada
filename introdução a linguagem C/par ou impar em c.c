//algoritmo para saber se um número é par ou ímpar em C

#include <stdio.h>
#include <locale.h>

int main ()
{
    setlocale(LC_ALL, "Portuguese");

    int x; //declarando se é par ou ímpar
    printf("Digite um valor: \n");
    scanf_s("%i", &x);

    if (x % 2 == 0) {
        printf("Este número é par.");
    }
    else {
        printf("Este número é ímpar.");
    }

    return 0;
}