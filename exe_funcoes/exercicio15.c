#include <stdio.h>
#include <math.h>

int verificar_triangulo(double lado1, double lado2, double lado3);
int identificar_triangulo(double lado1, double lado2, double lado3);

int main()
{
    double ld1, ld2, ld3;
    int resultado1, resultado2;

    printf("Digite os tres lados do triangulo: "); 
    scanf("%lf %lf %lf", &ld1, &ld2, &ld3);

    if (ld1 > 0 && ld2 > 0 && ld3 > 0){
        resultado1 = verificar_triangulo(ld1, ld2, ld3);

        if(resultado1 != -1){
            resultado2 = identificar_triangulo(ld1, ld2, ld3);

            if (resultado2 == 1){
                printf("o seu triangulo eh equilatero\n");
            } else if(resultado2 == 2){
                printf("o seu triangulo eh isosceles\n");
            } else if (resultado2 == 3){
                printf("o seu triangulo eh escaleno\n");
            }
        }
        else{
            printf("os lados nao formam um triangulo\n");
        }
    }

    else {
        printf("valores invalidos, devem ser maiores que 0\n");
    }

    return 0;
}

int verificar_triangulo(double lado1, double lado2, double lado3)
{
    if (lado1 > (lado2 + lado3)){
        return -1;
    } else if (lado2 > (lado1 + lado3)){
        return -1;
    } else if(lado3 > (lado1 + lado2)){
        return -1;
    } else {
        return 1;
    }
}

int identificar_triangulo(double lado1, double lado2, double lado3)
{
    if (lado1 == lado2 && lado2 == lado3){
        return 1;
    } else if ((lado1 == lado2 && lado2 != lado3) || (lado1 != lado2 && lado1 == lado3)){
        return 2;
    } else if(lado1 != lado2 && lado2 != lado3 && lado3 != lado1 ){
        return 3;
    }
    return 0;
}