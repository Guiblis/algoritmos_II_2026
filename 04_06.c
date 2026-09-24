/*Crie uma estrutura representando um atleta. Essa estrutura deve conter o nome do
atleta, seu esporte, idade e altura. Agora, escreva um programa que leia os dados de cinco
atletas. Calcule e exiba os nomes do atleta mais alto e do mais velho.*/

#include <stdio.h>

struct Atleta
{
    char nome[50];
    char esporte[50];
    int idade;
    float altura;
};

int main()
{
    struct Atleta atletas[5];
    int i;
 
    int indice_mais_velho = 0;
    int indice_mais_alto = 0;
    
    int maior_idade = -1;
    float maior_altura = -1.0;

    for (i = 0; i < 5; i++)
    {
        printf("Nome: ");
        scanf(" %49[^\n]", atletas[i].nome);
        
        printf("Esporte: ");
        scanf(" %49[^\n]", atletas[i].esporte);
        
        printf("Idade: ");
        scanf("%d", &atletas[i].idade);
        
        printf("Altura (metros, ex: 1.85): ");
        scanf("%f", &atletas[i].altura);

        if (atletas[i].idade > maior_idade)
        {
            maior_idade = atletas[i].idade;
            indice_mais_velho = i;
        }
        if (atletas[i].altura > maior_altura)
        {
            maior_altura = atletas[i].altura;
            indice_mais_alto = i;
        }
    }
    printf("ATLETA MAIS VELHO:\n");
    printf("Nome: %s\n", atletas[indice_mais_velho].nome);
    printf("Idade: %d anos\n", atletas[indice_mais_velho].idade);

    printf("Atleta mais alto:\n");
    printf("Nome: %s\n", atletas[indice_mais_alto].nome);
    printf("Altura: %.2f metros\n", atletas[indice_mais_alto].altura);

    return 0;
}