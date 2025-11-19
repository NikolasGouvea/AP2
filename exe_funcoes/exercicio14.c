#include <stdio.h>
#include <math.h>

double calculo_km_l(double km, double litros);

int main()
{
    double kilometros, gasolina, kml;
    printf("digite a distancia em km e a quantidade de litros de gasolina consumidos: \n");
    scanf("%lf %lf", &kilometros, &gasolina);

    kml = calculo_km_l(kilometros, gasolina);
    printf("Consumo %.2f km/l\n", kml);

    if (kml < 8){
        printf("Venda o carro!");
    } else if( kml <= 14){
        printf("Economico!");
    } else {
        printf("Super Economico!");
    }

}

double calculo_km_l(double km, double litros)
{
    double resultado = km / litros;
    return resultado;
}