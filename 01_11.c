/*Escreva um procedimento que recebes 3 valores reais X, Y e Z e que
verifique se esses valores podem ser os comprimentos dos lados de um
triângulo e, neste caso, retornar qual o tipo de triângulo formado. Para que
X, Y e Z formem um triângulo é necessário que a seguinte propriedade seja
satisfeita: o comprimento de cada lado de um triângulo é menor do que a
soma do comprimento dos outros dois lados. O procedimento deve
identificar o tipo de triângulo formado observando as seguintes definições:
o Triângulo Equilátero: os comprimentos dos 3 lados são iguais.
o Triângulo Isósceles: os comprimentos de 2 lados são iguais.
o Triângulo Escaleno: os comprimentos dos 3 lados são
diferentes. */
#include <stdio.h>

const char* tipoTriangulo(float x, float y, float z) {
    if ((x < y + z) && (y < x + z) && (z < x + y)) {
        if (x == y && y == z) {
            return "Equilátero";
        }
        else if (x == y || x == z || y == z) {
            return "Isósceles";
        }
        else {
            return "Escaleno";
        }
    }
    else {
        return "Não é triângulo";
    }
}

int main() {
    float X, Y, Z;

    printf("Digite o valor do lado X: ");
    scanf("%f", &X);

    printf("Digite o valor do lado Y: ");
    scanf("%f", &Y);

    printf("Digite o valor do lado Z: ");
    scanf("%f", &Z);

    printf("Resultado: %s\n", tipoTriangulo(X, Y, Z));

    return 0;
}
