/*Crie um programa que contenha um array de inteiros com cinco elementos. Utilizando
apenas aritmética de ponteiros, leia esse array do teclado e imprima o dobro de cada valor lido.*/
#include <stdio.h>

int main() {
    int vetor[5];
    int *p = vetor;

    for (int i = 0; i < 5; i++) {
        printf("Valor para vetor[%d]: ", i);
        scanf("%d", (p + i));
    }

    printf("Dobro:\n");
    
    for (int i = 0; i < 5; i++) {
        printf("%d\n", *(p + i) * 2);
    }

    return 0;
}