/*Faça uma função que recebe por parâmetro o raio de uma esfera e calcule o seu
volume (v = 4/3.P .R3).*/
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define PI 3.141592
void volume (float raio){

    float volume;

    volume = (4.0/3.0) * PI * (raio * raio * raio);
    printf("Volume é %.2f", volume);
}

int main(){

    float raio;
    printf("Escreva o raio da esfera:");
    scanf("%f", &raio);

    volume(raio);
    
    return 0;
}
