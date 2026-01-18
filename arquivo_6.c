#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//AQUI, IREMOS ESCREVER UM PROGRAMA EM C, PARA EXIBIR O TRIÂNGULO DE PASCAL!

//COMO SEMPRE É UMA BOA PRÁTICA DECLARAR AS FUNÇÕES NO INÍCIO DO ESCOPO DE CÓDIGO!

void PreencherOsElementos(int n, int **E);
void ImprimirOsElementos(int n, int **E);

//FUNÇÃO PARA PREENCHER OS ELEMENTOS




void PreencherOsElementos(int n, int **E){
//AQUI AS VARIÁVEIS X E Y DEVERÃO SER INICIALIZADAS COM 1
    int x, y;
    E[0][0] = 1;
    for(x = 1; x < n; x++){
        E[x][0] = 1;
        E[x][x] = 1;
        for(y = 1; y < x; y++){
            E[x][y] = E[x-1][y] + E[x-1][y-1];
        }

    }
    
}


//FUNÇÃO PARA IMPRIMIR OS ELEMENTOS!

void ImprimirOsElementos(int n, int **E){
    int x, y;
//AQUI AS VARIÁVEIS X E Y DEVERÃO SER INICIALIZADAS COM 0
    for(x = 0; x < n; x++){
        for(y = 0; y <= x; y++){
            printf("%5d", E[x][y]);
        }
        printf("\n");
    }
}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int n;
    printf("Escolha um valor maior ou igual a 1:\n");
    scanf("%d", &n);
    int x , **E;
    //PRIMEIRA ALOCAÇÃO DINÂMICA DE MEMÓRIA!
    E = (int**)malloc(n*sizeof(int*));
    if(E == NULL){
        printf("Memória cheia!\n");
        exit(EXIT_FAILURE);
        
    }    
    for(x = 0; x < n; x++){
        //SEGUNDA ALOCAÇÃO DINÂMICA DE MEMÓRIA!
        E[x] = (int*)malloc((x+1)*sizeof(int));
        if(E[x] == NULL){
            printf("Memória cheia!\n");
            exit(EXIT_FAILURE);
        }
    }
    //VERIFICANDO DADO INSERIDO!
    if(n <= 0){
        printf("Valor inválido!\n");
        exit(EXIT_FAILURE);

    }
    //AQUI AS FUNÇÕES DEVERÃO SER CHAMADAS!
    PreencherOsElementos(n, E);
    ImprimirOsElementos(n, E);
}