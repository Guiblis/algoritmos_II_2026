#include <stdio.h>
#include <stdlib.h>

/*Crie um programa que contenha um array de float com 10 elementos. Imprima o
endereço de cada posição desse array.*/

int main()
    {
        float array[10];
        int i;    

        for (i = 0; i < 10; i++)
        {
            printf ("Endereço do array na posição %d é %p\n", i, &array[i]);
        }

        return 0;
    }