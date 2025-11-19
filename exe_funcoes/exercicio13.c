#include <stdio.h>
#include <math.h>

float operacao(float num1, float num2, char op);

int main ()
{
    char simbolo;
    float n1, n2, resultado;
    printf("Digite um numero, a operacao desejada (+, -, *, /) e outro numero: ");
    scanf("%f %c %f", &n1, &simbolo, &n2);

    resultado = operacao(n1, n2, simbolo);

    if (resultado != -1){
            printf("o resultado de %.2f %c %.2f eh: %.2f", n1, simbolo, n2, resultado);

    } else{
        printf("simbolo invalido");
    }



}
float operacao(float num1, float num2, char op)
{
    switch (op){
        case '+':
            return num1 + num2;
            break;
        
        case '-':
            return num1 - num2;
            break;
        
        case '*':
            return num1 * num2;
            break;

        case '/':
            return num1 / num2;
            break;
        
        default:
            return -1;
    }
}