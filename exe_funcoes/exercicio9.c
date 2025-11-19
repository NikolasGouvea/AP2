#include <stdio.h>
#include <math.h>

double calcular_volume(double h, double raio);

int main()
{
    double h, raio, volume;
    scanf("%lf %lf", &h, &raio);

    volume = calcular_volume(h, raio);

    printf("%.2f", volume);
}

double calcular_volume(double h, double raio)
{
    double pi = 3.141592;
    double volume = pi * (pow(raio,2.0)) * h;
}