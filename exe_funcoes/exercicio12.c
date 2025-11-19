#include <stdio.h>
#include <math.h>

int decomposicao(int num);

int main()
{
    int num, resultado;
    printf("digite um numero maior que zero: ");
    scanf("%d", &num);
    if (num > 0){
        resultado = decomposicao(num);
        printf ("a soma dos digitos de %d eh: %d\n", num, resultado);
    }
    else{
        printf ("numero invalido");
    }
}

int decomposicao(int num){
    int soma = 0;

    while(num > 0){
        soma += (num % 10);
        num /= 10;
    }
    
    return soma;
}