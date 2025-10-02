#include <stdio.h>

int main(){
    char nome[50]; //array de caracteres para amarzenar nome
    int idade;     // Variável  para idade



    // entradas:
    printf("Digite seu nome: ");
    scanf("%s", nome);

    printf("Digite seu idade: ");
    scanf("%d",&idade);


    if(idade > 17){
        printf("Olá %s, você tem %d anos, pode fazer a carteira!\n", nome,idade);
    }else{
        printf("Olá %s, você tem %d anos, você não pode faze a carteira!\n", nome,idade);
    }

    return 0;
}
