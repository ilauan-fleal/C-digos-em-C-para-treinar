#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//VAMOS RELEMBRAR UM MODO DE FAZER UM PROGRAMA EM C QUE CALCULE O FATORIAL DE UM NÚMERO!

//SÓ QUE DESSA VEZ VAMOS TRABALHAR EM CIMA DO DESENVOLVIMENTO DE UMA SÉRIE NUMÉRICA!


// E = (n - 1)! + (n - 2)! + (n - 3)! + ... + (n - i) || n > i!

unsigned long long int CalculaFatorial(int n){
    unsigned long long int Fatorial;
    if(n < 0){
        return 0;
    }
    for(Fatorial = 1; n > 1; n--){
        Fatorial = Fatorial * n;

    }
    return Fatorial;

}

void ExibirSerie(int n){
    unsigned long long int soma = 0;
    if(n == 0){
        printf("%llu\n" , CalculaFatorial(n));
        exit(EXIT_SUCCESS);
    }
    for(int i = 0; i < n; i++){
        soma = soma + CalculaFatorial(n);
    }
    printf("%llu\n", soma);

}





int main(){
    setlocale(LC_ALL, "Portuguese");
    int n;
    printf("Escolha um valor:\n");
    scanf("%d", &n);
    printf("O fatorial do valor é : %llu\n", CalculaFatorial(n));
    printf("A somatória da série é: ");
    ExibirSerie(n);



}

