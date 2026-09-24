/*Crie uma função que receba como parâmetro um vetor e o imprima. Não utilize índices
para percorrer o vetor, apenas aritmética de ponteiros.*/
#include <stdio.h>

void imprimir(int *v, int tamanho) {
    int *p = v;

    while (p < v + tamanho) {
        printf("%d ", *p); 
        p++;
    }
    printf("\n");
}

int main() {
    int vetor[5] = {1, 2, 3, 4, 5};

    printf("Vetor: ");
    imprimir(vetor, 5);

    return 0;
}