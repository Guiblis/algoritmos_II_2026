/*Faça uma função que recebe a média final de um aluno por parâmetro e
retorna o seu conceito, conforme a tabela abaixo*/
#include <stdio.h>

char nota(float media){
    if(media >= 9.0 && media <= 10.0){
        return 'A';
    }else if(media >= 7 && media <= 8,9){
        return 'B';
    }else if(media >= 5 && media <= 6,9){
        return 'C';
    }else if(media >= 0 && media <= 4,9){
        return 'D';
    }else{
        return 'X';
    }
}
int main(){
    float media;
    char nota_final;

    printf("Digite a media final do aluno: ");
    scanf("%f", &media);

    nota_final = nota(media);

        printf("A nota do aluno e: %c\n", nota_final);
   if (nota_final == 'X'){
        printf("Media invalida!\n");
    }

    return 0;
}