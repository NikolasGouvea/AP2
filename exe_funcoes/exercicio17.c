#include <stdio.h>
#include <math.h>

int soma_entre(int n1, int n2);

int main()
{
    int num1, num2, result;

    printf("digite dois numeros positivos: ");
    scanf("%d %d", &num1, &num2);

    if (num1 >= 0 && num2 >= 0 && num1 != num2){
        result = soma_entre(num1, num2);
        printf("a soma dos numeros entre os algarismos %d e %d eh: %d", num1, num2, result);
    }

    else{
        printf("numeros invalidos");
    }
    
    
    

    return 0;
}

int soma_entre(int n1, int n2)
{
    int soma = 0, inicio, i;

    if(n1 < n2){
        inicio = n1;

        for (i = inicio + 1; i < n2; i++){
            soma += i;
        }

        return soma;

    } else if(n2 < n1){
        inicio = n2;

        for (i = inicio + 1; i < n1; i++){
            soma += i;
        }

        return soma;

    } else {
        return 0; 
    }
}