/*Desenvolva um algoritmo que descobre se um número é par ou impar.
Faça este algoritmo para os 100 primeiros valores inteiros a partir de
zero. Implemente com while.*/

#include <stdio.h>
#include <locale.h>

int main ()
{
    setlocale(LC_ALL, "Portuguese");

    int x = 0;
    while (x <= 100) 
    {
        if (x % 2 == 0)
        {
            printf("O número %i é par.\n",x);
        }
        else
        {
            printf("O número %i é ímpar.\n",x);
        }

        x++;
    }

    return 0;
}