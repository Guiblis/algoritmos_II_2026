/*Usando a estrutura “atleta” do exercício anterior, escreva um programa que leia os
dados de cinco atletas e os exiba por ordem de idade, do mais velho para o mais novo.
*/

#include <stdio.h>
#include <string.h>

struct Atleta
{
    char nome[50];
    char esporte[50];
    int idade;
    float altura;
};

void troca_atletas(struct Atleta *a, struct Atleta *b) {
    struct Atleta temp = *a;
    *a = *b;
    *b = temp;
}

void ordenar_por_idade(struct Atleta atletas[], int n) {
    int i, j, indice_maior;

    for (i = 0; i < n - 1; i++) {
        indice_maior = i;
        for (j = i + 1; j < n; j++) {
            if (atletas[j].idade > atletas[indice_maior].idade) {
                indice_maior = j;
            }
        }
        if (indice_maior != i) {
            troca_atletas(&atletas[i], &atletas[indice_maior]);
        }
    }
}

int main()
{

    const int NUM_ATLETAS = 5; 
    struct Atleta atletas[NUM_ATLETAS];
    int i;

    for (i = 0; i < NUM_ATLETAS; i++)
    {
        printf("--- Atleta %d ---\n", i + 1);
        
        printf("Nome: ");
        scanf(" %49[^\n]", atletas[i].nome);
        
        printf("Esporte: ");
        scanf(" %49[^\n]", atletas[i].esporte);
        
        printf("Idade: ");
        scanf("%d", &atletas[i].idade);
        
        printf("Altura: ");
        scanf("%f", &atletas[i].altura);
    }

    ordenar_por_idade(atletas, NUM_ATLETAS);

    for (i = 0; i < NUM_ATLETAS; i++)
    {
        printf("%d. Nome: %s\n", i + 1, atletas[i].nome);
        printf("   Idade: %d anos\n", atletas[i].idade);
        printf("   Esporte: %s\n", atletas[i].esporte);
        printf("   Altura: %.2f m\n", atletas[i].altura);
    }
    return 0;
}