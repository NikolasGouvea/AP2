#include <stdio.h>
#include <math.h>

float calculo_volume(float raio);

int main()
{
    float raio;
    printf("digite o raio: ");
    scanf("%f", &raio);

    raio = calculo_volume(raio);
    printf("o volume desta esfera eh: %.2f\n", raio);
   


}

float calculo_volume(float raio)
{
    float pi = 3.14;
    float volume = pi * (4.0/3.0) * pow(raio, 3);
    return volume;
}