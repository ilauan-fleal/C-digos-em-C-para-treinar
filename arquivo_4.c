#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


//AGORA IREMOS REVER COMO É POSSÍVEL CRIAR UM CÓDIGO EM C, PARA VERIFICAR SE UM DETERMINADO NÚMERO É PALÍNDROMO!

void DeterminaNumeroPalindromo(int n){
    setlocale(LC_ALL, "Portuguese");
    int inverso = 0, resto, original = n;
    while(n != 0){
        resto = n % 10; //IREMOS OBTER O RESTO DA DIVISÃO!
        inverso = inverso * 10 + resto;
        n = n / 10;

    }
    if(original == inverso){
        printf("%d é um palíndromo!\n", original);

    }else{
        printf("%d não é um palíndromo!\n", original);
    }
}


int main(){
    setlocale(LC_ALL, "Portuguese");
    int n;
    printf("Digite um determinado valor e será verificado se ele é um palíndromo!\n");
    scanf("%d", &n);
    //CHAMADA DA FUNÇÃO COM O RESPECTIVO PARÂMETRO!
    DeterminaNumeroPalindromo(n);


}

