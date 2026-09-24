/*Crie uma estrutura chamada Retângulo. Essa estrutura deverá conter o ponto superior
esquerdo e o ponto inferior direito do retângulo. Cada ponto é definido por uma estrutura
Ponto, a qual contém as posições X e Y. Faça um programa que declare e leia uma
estrutura Retângulo e exiba a área e o comprimento da diagonal e o perímetro desse
retângulo.*/
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct Retângulo
{
    int ponto_x1;
    int ponto_x2;
    int ponto_y1;
    int ponto_y2;
};

int main(){

    struct Retângulo ret;
    int distancia_vertical;
    int distancia_horizontal;
    float area, comprimento_diagonal, perimetro;

    printf("Insira os pontos que formam o vertice superior esquerdo (x1 y1).\n");
    scanf("%d %d", &ret.ponto_x1, &ret.ponto_y1);
    printf("Insira os pontos que formam o vertice inferior direito (x2 y2).\n");
    scanf("%d %d",&ret.ponto_x2, &ret.ponto_y2);

    distancia_horizontal = abs(ret.ponto_x2 - ret.ponto_x1);
    distancia_vertical = abs(ret.ponto_y2 - ret.ponto_y1);
    if (distancia_horizontal == 0 || distancia_vertical == 0) {
        printf("Os pontos fornecidos não formam um retângulo (ou é um ponto/linha).\n");
        return 1;
    }
    area = (float)distancia_horizontal * distancia_vertical;
    perimetro = (float)((distancia_vertical * 2) + (distancia_horizontal * 2));

    comprimento_diagonal = sqrt((float)(distancia_horizontal * distancia_horizontal) + (distancia_vertical * distancia_vertical));

    printf("O valor da aréa é %.2f, o comprimento da diagonal é %.2f e o perimetro é %.2f\n", area, comprimento_diagonal, perimetro);

    return 0;
}