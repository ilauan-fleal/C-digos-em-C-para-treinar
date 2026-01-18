#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//VAMOS AGORA, CRIAR UM PROGRAMA CAPAZ DE RETORNAR A SÉRIE DE LEIBNIZ USANDO A LINGUAGEM C!

//ESSA SÉRIE NUMÉRICA TEM COMO OBJETIVO ENCONTRAR UM VALOR PRECISO PARA PI , COM N TERMOS!

long double RetornaValorAproximadoParaPi(int TotalTermos){
    long double pi = 0.0;
    for(int i = 0 ; i < TotalTermos; i++){
        long double valor = 1.0/(2 * i + 1);
        if(i % 2 == 0){
            pi = pi + valor;
        }
        else{
            pi = pi - valor;
        }
    }
    pi = pi * 4;
    return pi;


}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int n;
    printf("Olá, bem-vindo ao programa de séries numéricas utilizando a linguagem C!\n");
    printf("Nesse programa, o usuário deverá digitar a quantidade de elementos de precisão\n");
    printf("Para calcular o valor aproximadao de Pi usando a série numérica de Leibniz!\n");
    printf("Digite um valor inteiro:\n");
    if(scanf("%d", &n) != 1){
        printf("Valor inválido!\n");
        exit(EXIT_FAILURE);
    }
    //PARA IMPRIIR UM VALOR LONG DOUBLE DEVE-SE DIGITAR %Lf!
    printf("O valor aproximado para Pi, nesse caso é %Lf\n", RetornaValorAproximadoParaPi(n));


}