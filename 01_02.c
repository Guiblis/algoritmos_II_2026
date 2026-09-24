/*Faça um procedimento que recebe por parâmetro os valores necessário
para o cálculo da fórmula de báskara e imprima as suas raízes, caso seja
possível calcular. */
#include <stdio.h>
#include <math.h>

void Bhaskara (float a, float b, float c){

float delta, r1, r2;

scanf("%f", &a);
scanf("%f", &b);
scanf("%f", &c);

delta = (b*b) - (4*a*c);

r1 = ((-b)+(sqrt(delta))) / (2*a);
r2 = ((-b)-(sqrt(delta))) / (2*a);

if (delta <= 0 || a==0 ) 
{
  printf ("Impossivel calcular.");
}

else
{
  printf ("R1 =%f\n", r1);
  printf ("R2 =%f\n", r2);
}

}
int main (){

float a;
float b;
float c;

Bhaskara (a , b, c);

  return 0;
}