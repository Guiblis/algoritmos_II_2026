/*Faça uma função que verifique se um valor é perfeito ou não. Um valor
é dito perfeito quando ele é igual a soma dos seus divisores excetuando ele
próprio. (Ex: 6 é perfeito, 6 = 1 + 2 + 3, que são seus divisores). A função
deve retornar o valor inteiro 1 para verdadeiro e 0 caso contrário.*/
#include <stdio.h>

int numero_perfeito(int numero){
int armazenar_var = 0;
for (int i = 1; i < numero; i++){
    if (numero % i == 0){
        armazenar_var = armazenar_var + i;
    }
}
if (armazenar_var == numero){
    return 1;
}
else {
    return 0;
}
}

int main(){

int numero;
int recebe_func;
printf("Digite um número inteiro:\n");
scanf ("%d", &numero);

recebe_func = numero_perfeito(numero);
printf ("%d", recebe_func);
    return 0;
}