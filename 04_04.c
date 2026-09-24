/* Crie uma estrutura representando uma hora. Essa estrutura deve conter os campos hora,
minuto e segundo. Agora, escreva um programa que leia um vetor de cinco posições dessa
estrutura e imprima a maior hora.*/
#include <stdio.h>

struct Hora
{
    int hora;
    int minuto;
    int segundo;
};

int main()
{
    struct Hora horarios[5];
    int i;
    struct Hora maior_hora = {0, 0, 0}; 
    for (i = 0; i < 5; i++)
    {
        printf("Horario %d\n", i + 1);
        printf("Hora: ");
        scanf("%d", &horarios[i].hora);
        printf("Minuto: ");
        scanf("%d", &horarios[i].minuto);
        printf("Segundo: ");
        scanf("%d", &horarios[i].segundo);
        if (horarios[i].hora > maior_hora.hora)
        {
            maior_hora = horarios[i];
        }
        else if (horarios[i].hora == maior_hora.hora && horarios[i].minuto > maior_hora.minuto)
        {
            maior_hora = horarios[i];
        }
        else if (horarios[i].hora == maior_hora.hora && horarios[i].minuto == maior_hora.minuto && horarios[i].segundo > maior_hora.segundo)
        {
            maior_hora = horarios[i];
        }
    }
    printf("A maior hora e: %02d:%02d:%02d\n", 
           maior_hora.hora, maior_hora.minuto, maior_hora.segundo);
    return 0;
}