/*Crie uma função que receba dois parâmetros: um vetor e um valor do mesmo tipo do
vetor. A função deverá preencher os elementos de vetor com esse valor. Não utilize
índices para percorrer o vetor, apenas aritmética de ponteiros.*/
#include <stdio.h>

void preencher(int *v, int tamanho, int valor) {
    int *p = v;
    for (int i = 0; i < tamanho; i++) {
        *p = valor;
        p++;         
    }
}

int main() {
    int vetor[5];
    int valor;

    printf("Digite um valor pra preencher o vetor: ");
    scanf("%d", &valor);

    preencher(vetor, 5, valor);

    printf("Vetor preenchido:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    return 0;
}