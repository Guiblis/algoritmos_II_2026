/*Elabore uma função que receba duas strings como parâmetros e verifique se a segunda
string ocorre dentro da primeira. Use aritmética de ponteiros para acessar os caracteres
das strings.*/
#include <stdio.h>

int ocorre(char *str1, char *str2) {
    char *p1, *p2;

    while (*str1 != '\0') {
        p1 = str1;
        p2 = str2;
        while (*p1 != '\0' && *p2 != '\0' && *p1 == *p2) {
            p1++;
            p2++;
        }
        if (*p2 == '\0') {
            return 1;
        }
        str1++;
    }
    return 0;
}

int main() {
    char string1[100], string2[100];

    printf("Primeira string: ");
    fgets(string1, 100, stdin);

    printf("Segunda string: ");
    fgets(string2, 100, stdin);

    char *p = string1;
    while (*p && *p != '\n') p++;
    *p = '\0';

    p = string2;
    while (*p && *p != '\n') p++;
    *p = '\0';

    if (ocorre(string1, string2))
        printf("A segunda string ocorre dentro da primeira.\n");
    else
        printf("A segunda string nao ocorre dentro da primeira.\n");

    return 0;
}