#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

//OBSERVEMOS UM CÓDIGO QUE RETORNA UM VALOR DA SEQUÊNCIA DE FIBONACCI!

//AO INFORMAR A POSIÇÃO DE UM NÚMERO!

int CalculaFibonacci(int n);

//CRIANDO FUNÇÃO PARA CALCULAR O FIBONACCI DE UM NÚMERO EM C!


int CalculaFibonacci(int n){
    long int j = 0, k = 1;
    int contagem;
    if(n % 2 == 0){
        for(contagem = 2; contagem != n; contagem = contagem + 2){
            j = j + k;
            k = j + k;

        }
        return k;
    }
    else{

        for(contagem = 1; contagem != n; contagem = contagem + 2){

            j = j + k;
            k = j + k;

        }
        return j;
    }

}

//EXIBINDO TODOS OS ELEMENTOS DA SÉRIE ATÉ UM DETERMINADO VALOR N!


void ExibirElementosDaSerieAteN(int number){
    int n;
    for(n = 1; n <= number; n++){
        printf("-%d-", CalculaFibonacci(n));
    }



}



int main(){
    setlocale(LC_ALL, "Portuguese");
    int number;
    printf("Olá, insira um termo e em seguida será retornado seu valor na Sequência de Fibonacci:\n");
    scanf("%d", &number);
    //AQUI É CRIADO UM LOOPING DE INTERAÇÃO DIRETA COM O USUÁRIO!
    do{
        
        printf("O número correspondente , na sequência de Fibonacci é %d\n", CalculaFibonacci(number));
        ExibirElementosDaSerieAteN(number);
        printf("\nDeseja fazer outra consulta ou o programa pode ser encerrado?\n");
        printf("Para continuar tecle 1.\n");
        scanf("%d", &number);

    }while(number != 0);
  
    
   





}
