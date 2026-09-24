/*Considere a seguinte declaração: int a, *b, **c, ***d. Escreva um programa que leia
a variável a e calcule e exiba o dobro, o triplo e o quádruplo desse valor utilizando apenas
os ponteiros b, c e d. O ponteiro b deve ser usado para calcular o dobro, c, o triplo, e d, o
quádruplo.*/
#include <stdio.h>

int main() {
    int a;
    int *b;
    int **c;
    int ***d;

    printf("Digite um valor inteiro: ");
    scanf("%d", &a);

    b = &a;
    c = &b;
    d = &c;

    printf("B: %d\n", (*b) * 2);     
    printf("C: %d\n", (**c) * 3);   
    printf("D: %d\n", (***d) * 4); 

    return 0;
}