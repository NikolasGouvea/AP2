#include <stdio.h>
#include <math.h>

int verificar_quadrado(int numv);

int main()
{
    int num;
    printf("digite seu numero: ");
    scanf("%d", &num);

    num = verificar_quadrado(num);

}

int verificar_quadrado(int numv)
{
    if (numv == 0){
        return printf("essa operacao nao pode ser efetuada\n");
    }
    else{

        int raiz = sqrt(numv);
        if (raiz * raiz == numv){
            return printf("%d eh um quadrado perfeito", numv);
        }
        else {
            return printf("%d nao eh um quadrado perfeito", numv);
        }
        return raiz;
    }
}