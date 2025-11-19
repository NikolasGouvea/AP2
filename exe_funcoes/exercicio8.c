#include <stdio.h>
#include <math.h>

float calculo_hipotenusa(float a, float b);

int main(){
    float a, b, hip;
    scanf("%f %f", &a, &b);

    hip = calculo_hipotenusa(a, b);

    printf("o resultado do calculo da hipotenusa eh: %.2f", hip);


    return 0;
}

float calculo_hipotenusa(float a, float b)
{
    float hipotenusa =  sqrt((pow(a, 2) + pow(b, 2)));
    return hipotenusa;
}