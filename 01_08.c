/*Escreva uma função que receba um número inteiro positivo n. Calcule e retorne o
somatório de 1 até n: 1 + 2 + 3 + ... + n.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int somatorio (int n){

    int i;
    int soma = 0;
    for (i= 1; i <= n; i++){
    
        soma = soma + i;
    }

    return soma;
}

int main(){


    int n;
    int soma;

    printf("Digite um numero positivo para realizar o somatório:");
    scanf("%d", &n);

    soma = somatorio(n);
    printf("O somatório dos %d numeros é: %d", n, soma);
}
