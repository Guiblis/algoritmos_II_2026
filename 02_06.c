/*Crie um programa que contenha um array com cinco elementos inteiros. Leia esse array
do teclado e imprima o endereço das posições contendo valores pares.*/
#include <stdio.h>

int main() {
    int vetor[5];

    for (int i = 0; i < 5; i++) {
        printf("Valor para o vetor[%d]: ", i);
        scanf("%d", &vetor[i]);
    }

    printf("Valores pares:\n");
    for (int i = 0; i < 5; i++) {
        if (vetor[i] % 2 == 0) {
            printf("vetor[%d] = %d, endereco: %p\n", i, vetor[i], (void*)&vetor[i]);
        }
    }

    return 0;
}