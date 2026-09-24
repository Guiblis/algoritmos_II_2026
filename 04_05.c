/*Crie uma estrutura capaz de armazenar o nome e a data de nascimento de uma pessoa.
Agora, escreva um programa que leia os dados de seis pessoas. Calcule e exiba os nomes
da pessoa mais nova e da mais velha.
*/
#include <stdio.h>
#include <string.h>

struct Data
{
    int dia;
    int mes;
    int ano;
};
struct Pessoa
{
    char nome[50];
    struct Data nascimento;
};
int compararDatas(struct Data d1, struct Data d2)
{
    if (d1.ano < d2.ano)
     return -1;
    if (d1.ano > d2.ano) 
    return 1;
    if (d1.mes < d2.mes) 
    return -1;
    if (d1.mes > d2.mes) 
    return 1;
    if (d1.dia < d2.dia) 
    return -1;
    if (d1.dia > d2.dia) 
    return 1;

    return 0;
}



int main()
{
    struct Pessoa pessoas[6];
    int i;
    int mais_velho = 0;
    int mais_novo = 0; 
    for (i = 0; i < 6; i++)
    {
        printf("Nome: ");
        scanf(" %49[^\n]", pessoas[i].nome);
        printf("Dia: ");
        scanf("%d", &pessoas[i].nascimento.dia);
        printf("Mes: ");
        scanf("%d", &pessoas[i].nascimento.mes);
        printf("Ano: ");
        scanf("%d", &pessoas[i].nascimento.ano);
        if (i > 0)
        {
            if (compararDatas(pessoas[i].nascimento, pessoas[mais_velho].nascimento) < 0)
            {
                mais_velho = i;
            }
            if (compararDatas(pessoas[i].nascimento, pessoas[mais_novo].nascimento) > 0)
            {
                mais_novo = i;
            }
        }
    }
    printf("Mais velho:\n");
    printf("Nome: %s\n", pessoas[mais_velho].nome);
    printf("Nascimento: %02d/%02d/%d\n", pessoas[mais_velho].nascimento.dia,pessoas[mais_velho].nascimento.mes,pessoas[mais_velho].nascimento.ano);
    printf("Mais novo:\n");
    printf("Nome: %s\n", pessoas[mais_novo].nome);
    printf("Nascimento: %02d/%02d/%d\n", pessoas[mais_novo].nascimento.dia,pessoas[mais_novo].nascimento.mes,pessoas[mais_novo].nascimento.ano);
    return 0;
}