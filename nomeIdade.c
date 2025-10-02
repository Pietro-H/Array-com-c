#include <stdio.h>

int main(){
    char nome[50]; //array de caracteres para amarzenar nome
    int idade;     // Variável  para idade



    // entradas:
    printf("Digite seu nome: ");
    scanf("%s", nome);

    printf("Digite seu idade: ");
    scanf("%d",&idade);

    printf("Olá %s, você tem %d anos!\n", nome,idade);

    return 0;
}