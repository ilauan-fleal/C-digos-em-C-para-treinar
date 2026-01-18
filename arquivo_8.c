#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
#include <string.h>
#define DIM 100


char * GeradorDeSenha(char * Password, int Comprimento){
    char Array[] = "ABCDEFGHIKLMNOPQRSTUVXZWYabcdefghijklmnopqrstuvxzwy1234567890#@!?<>.";
    int x;
    
     for(int n = 0; n < Comprimento; n++){
        x = 0 + (rand() % strlen(Array));
        Password[n] = Array[x];
        while(x < Comprimento){
            x++;
        }
       
    }
    return Password;
}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int Comprimento;
    char * Ponteiro;
    
    printf("Bem-vindo ao gerador de senha em C!\n");
    printf("Selecione um tamanho para a senha:\n");
    printf("O programa irá sugerir algumas senhas para você:\n");
    scanf("%d", &Comprimento);
    //ALOCAÇÃO DINÂMICA DE PONTEIRO
    Ponteiro = (char*)malloc(sizeof(char));
    if(Ponteiro == NULL){
        printf("Memória cheia, programa encerrado!\n");
        exit(EXIT_FAILURE);
    }
    for(int n = 0; n < Comprimento; n++){
        printf("Gerando senha: %d = %s\n", n + 1, GeradorDeSenha(Ponteiro, Comprimento));
    }

}
