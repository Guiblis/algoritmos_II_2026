#include <stdio.h>
#include <stdlib.h>

/* Escreva um programa que contenha duas variáveis inteiras. Leia essas variáveis do
teclado. Em seguida, compare seus endereços e exiba o conteúdo do maior endereço.*/

int main()
    {
        int a,b;

        printf ("Escreva o valor de a:\n");
        scanf ("%d", &a);
        printf ("Escreva o valor de b:\n");
        scanf ("%d", &b);

       if (&a > &b)
      {

        printf ("Maior endereco eh a, com valor de: %d e seu endereco sendo: %p", a, &a);
        
      }
    else
			{
				printf ("Maior endereco eh b, com valor de: %d e seu endereco sendo: %p", b, &b);
			}

        return 0;
    }