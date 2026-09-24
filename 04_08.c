/*Escreva um programa que contenha uma estrutura representando uma data válida.
Essa estrutura deve conter os campos dia, mês e ano. Em seguida, leia duas datas e
armazene nessa estrutura. Calcule e exiba o número de dias que decorreram entre as duas
datas.*/
#include <stdio.h>
#include <stdlib.h>

struct Data
{
    int dia;
    int mes;
    int ano;
};

int bissexto(int ano)
{
    return (ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0);
}

int dias_no_mes(int mes, int ano)
{
    switch (mes)
    {
        case 4:
        return 30;
        case 6:
        return 30;
        case 9:
        return 30;
        case 11:
            return 30;
        case 2:
            return 28 + bissexto(ano);
        default:
            return 31;
    }
}

long long calcular_dias_acumulados(struct Data d)
{

    long long total_dias = 0;
    int i;
 
    for (i = 1; i < d.ano; i++)
    {
        total_dias += 365 + bissexto(i);
    }

    for (i = 1; i < d.mes; i++)
    {
        total_dias += dias_no_mes(i, d.ano);
    }

    total_dias += d.dia;
    
    return total_dias;
}

int main()
{
    struct Data data1, data2;
    long long dias_data1, dias_data2;
    long long diferenca_dias;

    printf("Primeira data\n");
    printf("Dia: ");
    scanf("%d", &data1.dia);
    printf("Mes: ");
    scanf("%d", &data1.mes);
    printf("Ano: ");
    scanf("%d", &data1.ano);
    
    printf("Segunda data\n");
    printf("Dia: ");
    scanf("%d", &data2.dia);
    printf("Mes: ");
    scanf("%d", &data2.mes);
    printf("Ano: ");
    scanf("%d", &data2.ano);

    dias_data1 = calcular_dias_acumulados(data1);
    dias_data2 = calcular_dias_acumulados(data2);
    diferenca_dias = llabs(dias_data1 - dias_data2);

    printf("Data 1: %02d/%02d/%d\n", data1.dia, data1.mes, data1.ano);
    printf("Data 2: %02d/%02d/%d\n", data2.dia, data2.mes, data2.ano);
    printf("Dias entre as datas: %lld\n", diferenca_dias);

    return 0;
}