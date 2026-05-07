/*Escreva um algoritmo que leia dois valores numéricos e que pergunte
ao usuário qual operação ele deseja realizar: adição (+), subtração (-),
multiplicação (*)ou divisão (/). Exiba na tela o resultado da operação
desejada.*/

#include <stdio.h>
#include <locale.h>

int main ()
{
    setlocale(LC_ALL, "Portuguese");

    int x,y;
    char op;

    printf("Digite a operação desejada: ");
    scanf_s("%c", &op);

    printf("Digite o primeiro valor: ");
    scanf_s("%i", &x);

    printf("Digite o segundo valor: ");
    scanf_s("%i", &y);

    switch (op) {
        case '+':
            printf("%i + %i = %i", x, y, x + y);
            break;
        case '-':
            printf("%i - %i = %i", x, y, x - y);
            break;
        case '*':
            printf("%i * %i = %i", x, y, x * y);
            break;
        case '/':
            printf("%i / %i = %i", x, y, x / y);
            break;
        default:
            printf("Operação inválida");
    } 
    return 0;
}