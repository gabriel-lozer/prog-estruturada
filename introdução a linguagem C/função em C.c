/*Desenvolva um algoritmo que descobre se um número é par ou impar.
Faça uma função para resolver este problema retornando 1, caso seja
par, ou 0, caso seja ímpar.*/

#include <stdio.h>
#include <locale.h>

int ParOuImpar (int x); //cabeçalho da função posterior para que a main a reconheça
int main ()
{
    setlocale(LC_ALL, "Portuguese");
    int valor, res;
    
    printf("Digite um valor: ");
    scanf_s("%i", &valor);

    res = ParOuImpar(valor);

    return 0;
}


int ParOuImpar (int x)
{
    if (x % 2 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

