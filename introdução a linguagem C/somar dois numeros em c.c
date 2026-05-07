//somar dois números e apresentar o resultado na tela
#include <stdio.h>
#include <locale.h>

int main ()
{
    setlocale(LC_ALL, "Portuguese");

    int x, y, res; //declarando as 3 variáveis, x, y e a soma
    printf("Digite um valor:\n"); //similar ao input do python
    scanf_s("%i", &x);

    printf("Digite um segundo valor:\n");
    scanf_s("%i", &y);

    res = x+y;
    printf("O resultado da soma de %i com %i é %i.",x, y, res);
    
    return 0;
}