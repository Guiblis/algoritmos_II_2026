/*Faça uma função que recebe a idade de uma pessoa em anos, meses e dias
e retorna essa idade expressa em dias. */
#include <stdio.h>

int recebe_idade (int anos, int meses, int dias){

    int idade_em_dias;
    anos = anos*365;
    meses = meses*30;
    idade_em_dias = anos + meses + dias;

return idade_em_dias;
}


int main(){

int anos, meses, dias;

printf("Digite sua idade em anos:\n");
scanf("%d", &anos);

printf("Digite a quantidade em meses desde seu ultimo aniversario:\n");
scanf("%d", &meses);

printf("Agora digite quantos dias desde o ultimo mes completo apos seu aniversario:\n");
scanf("%d", &dias);

printf("Você possui aproximadamente %d dias de idade.", recebe_idade(anos, meses, dias));

return 0;
}