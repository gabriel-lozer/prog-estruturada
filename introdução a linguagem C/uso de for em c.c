/*Desenvolva um algoritmo que descobre se um número é par ou impar.
Faça este algoritmo para os 100 primeiros valores inteiros a partir de
zero. Implemente com for.*/

#include <stdio.h>
#include <locale.h>

int main ()
{
    setlocale(LC_ALL, "Portuguese");

    for (int x = 0; x <= 100; x++)
    {
        if (x % 2 == 0)
        {
            printf("O número %i é par.\n",x);
        }
        else
        {
            printf("O número %i é ímpar.\n",x);
        }
    }

    return 0;
}