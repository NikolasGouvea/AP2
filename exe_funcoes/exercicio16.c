#include <stdio.h>
#include <math.h>

int desenha_linha(int qtd);

int main()
{
    int qtd;
    printf("digite a quantidade: ");
    scanf("%d", &qtd);

    desenha_linha(qtd);

    return 0;
}

int desenha_linha(int qtd)
{
    int i;
    for(i = 0; i < qtd; i++){
        printf("=");
    }
    return 0;
}