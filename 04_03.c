/* Crie uma estrutura representando um aluno de uma disciplina. Essa estrutura deve
conter o número de matrícula do aluno, seu nome e as notas de três provas. Agora, escreva
um programa que leia os dados de cinco alunos e os armazene nessa estrutura. Em
seguida, exiba o nome e as notas do aluno que possui a maior média geral dentre os cinco.*/
#include <stdio.h>
#include <string.h>

struct Aluno
{
    int matricula;
    char nome[50];
    float notas[3];
};

int main()
{
    struct Aluno alunos[5];
    int i, j;
    float media_atual;
    float maior_media = -1.0;
    int indice_melhor_aluno = 0;

    for (i = 0; i < 5; i++)
    {
        printf("Aluno %d\n", i + 1);
        
        printf("Matricula: ");
        scanf("%d", &alunos[i].matricula);
        
        printf("Nome: ");
        scanf(" %49[^\n]", alunos[i].nome);

        media_atual = 0.0;
        printf("Notas das 3 provas:\n");
        for (j = 0; j < 3; j++)
        {
            printf("Nota %d: ", j + 1);
            scanf("%f", &alunos[i].notas[j]);
            media_atual += alunos[i].notas[j];
        }

        media_atual /= 3.0;

        if (media_atual > maior_media)
        {
            maior_media = media_atual;
            indice_melhor_aluno = i;
        }
    }
    printf("Aluno com a maior media geral (Media: %.2f):\n", maior_media);
    printf("Nome: %s\n", alunos[indice_melhor_aluno].nome);
    printf("Notas: Prova 1: %.2f, Prova 2: %.2f, Prova 3: %.2f\n", 
           alunos[indice_melhor_aluno].notas[0], 
           alunos[indice_melhor_aluno].notas[1], 
           alunos[indice_melhor_aluno].notas[2]);

    return 0;
}