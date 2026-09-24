#include <stdio.h>
#include <stdlib.h>

/*Escreva um programa que contenha duas variáveis inteiras. Compare seus endereços
e exiba o maior endereço*/

int main()
	{
    int a,b;
    int *pa = &a;
    int *pb = &b;

    printf("endereço de a:%p\n", pa);
    printf("endereço de b: %p\n", pb);

    if (pa > pb)
      {

        printf ("Maior endereço é a: %p", pa);
      }
    else
			{
				printf ("Maior endereço é b: %p", pb);
			}
	return 0;
    }