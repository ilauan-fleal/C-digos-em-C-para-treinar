#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
#include <string.h>
#define DIM 100
//CONSTRUINDO GERADOR DE SENHAS ALEATÓRIAS NA LINGUAGEM C

int main(){
    setlocale(LC_ALL , "Portuguese");
    srand((unsigned)time(NULL));
    char Array[DIM] = "ABCDEFGHIKLMNOPQRSTUVXZWYabcdefghijklmnopqrstuvxzwy1234567890#@!?<>.";
    int x;
    char Password[DIM];
    int ComprimentoDaSenha;
    printf("Olá, digite o comprimento da senha desejada:\n");
    scanf("%d", &ComprimentoDaSenha);
    for(int n = 0; n < ComprimentoDaSenha; n++){
        x = 0 + (rand() % strlen(Array));
        Password[n] = Array[x];
        x++;
       
    }
  

    printf("Senha gerada: %s", Password);

}



