/*Faça um procedimento que recebe, por parâmetro, um valor N e calcula e escreve a
taboada de 1 até N. Mostre a tabuada na forma:
1 x N = N
2 x N = 2N
...
N x N = N2*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void tabuada(int n){

    int i = 1;
    do {
        printf(" %d x %d = %d\n", i, n, i*n);
        i++;
    } while (i <=n);
}

int main (){

    int n;
    printf("Digite um numero para calcular sua tabuada:");
    scanf("%d", &n);
    tabuada(n);
    return 0;
}
