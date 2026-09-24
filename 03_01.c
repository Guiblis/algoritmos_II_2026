/*Em C, funções retornam apenas um valor. Crie um programa que contorne isso
usando ponteiros.
-Implemente uma função chamada calcular_esfera que receba o raio de uma
esfera e devolva sua área e seu volume.
-Assinatura sugerida: void calcular_esfera(float raio, float *area, float *volume);
-Na main, peça ao usuário o raio, chame a função e imprima os resultados.
(Fórmulas: Área = 4 * PI * R² | Volume = (4/3) * PI * R³).*/

#include <stdio.h>


void calcular_esfera(float raio, float *area, float *volume) {
    
    *area = 4 * 3.1415 * raio * raio;
    *volume = (4.0f / 3.0f) * PI * raio * raio * raio;
}

int main() {
    float raio, area, volume;

    printf("Digite o raio da esfera: ");

    calcular_esfera(raio, &area, &volume);

    printf("Raio: %.2f\n", raio);
    printf("Area da esfera: %.2f\n", area);
    printf("Volume da esfera: %.2f\n", volume);

    return 0;
}