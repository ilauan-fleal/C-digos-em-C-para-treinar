#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//VAMOS CRIAR UM CÓDIGO EM C , PARA CALCULAR O MMC E O MDC DOS TERMOS!

//FUNÇÃO PARA CALCULAR O MDC ENTRE DOIS NÚMEROS!

int CalculaMDC(int number1, int number2){
    int resto;
    do{
        resto = number1/number2;
        number1 = number2;
        number2 = resto;

    }while(resto != 0);
    //O VALOR DO MDC ESTARÁ ARMAZENADO EM NUMBER1
    return number1;
}

//FUNÇÃO PARA CALCULAR O MMC ENTRE DOIS NÚMEROS!

int CalculaMMC(int number1, int number2){
    return (number1 * number2)/ CalculaMDC(number1, number2);

}

int main(){
    setlocale(LC_ALL, "Portuguese");
    int number1, number2;
    printf("Escolha um valor:\n");
    scanf("%d", &number1);
    printf("Escolha um segundo valor:\n");
    scanf("%d", &number2);
    printf("O MDC entre os dois números é %d\n", CalculaMDC(number1, number2));
    printf("O MMC entre os dois números é %d\n", CalculaMMC(number1, number2));
    return 0;
    
}
