#include <stdio.h>
#include <string.h>

/*Implemente um programa que leia o nome, a idade e o endereço de uma pessoa e
armazene esses dados em uma estrutura. Em seguida, imprima na tela os dados da
estrutura lida.
*/
typedef struct Dados {
    char nome[100];
    int idade;
    char endereco[100];
} Info;

int main(){
    Info aluno;
    
    printf("Digite seu nome:\n");
    fgets(aluno.nome, 100, stdin);
    printf("Digite sua idade:\n");
    scanf("%d", &aluno.idade);
    getchar();
    printf("Digite seu endereço:\n");
    fgets(aluno.endereco, 100, stdin);

    printf("Seu nome é %s, você tem %d anos e seu endereço é %s.", aluno.nome, aluno.idade, aluno.endereco);
}
