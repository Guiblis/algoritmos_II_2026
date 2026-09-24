/*Faça uma função que leia um número não determinado de valores positivos e retorna
a média aritmética dos mesmos*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

float media_aritmetica(float primeiro_numero){
    int i = 1;
    int soma_total = 0;
    int quantidade_numeros = 1;
    int numero_digitado;
    float media;
    
    soma_total = primeiro_numero;
    do{
        printf("\nDigite o %d° numero positivo ou digite 0 para obter o resultado da média:", i+1);
        scanf ("%d", &numero_digitado);
        soma_total += numero_digitado;
        i+=1;
        if (numero_digitado > 0)
        {
            quantidade_numeros++;
        }

    } while (numero_digitado != 0);

    media = soma_total/quantidade_numeros;
    printf("A media aritmetica eh: %.2f", media);
    
}

int main (){

    float primeiro;
    printf("Digite o primeiro numero positivo:");
    scanf("%f", &primeiro);
    media_aritmetica(primeiro);
}
