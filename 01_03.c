/*Faça um procedimento que recebe por parâmetro o tempo de duração de
uma fábrica expressa em segundos e imprima esse tempo em horas, minutos
e segundos.*/
#include <stdio.h>
#include <math.h>
#include <stdlib.h>


void Horario_Empresa (int total_segundos){

float horas, minutos, segundos;

scanf ("%d", &total_segundos);

horas = total_segundos/3600;
minutos = (total_segundos%3600)/60;
segundos = (total_segundos %60);

printf ("O tempo total é de %f horas, %f minutos e %f segundos.", horas, minutos, segundos);

}

int main() {
int segundos;
Horario_Empresa (segundos);

return 0;
}