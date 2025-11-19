#include <stdio.h>
#include <math.h>

int potencia(int num1, int num2);

int main()
{
    int x, z;
    scanf("%d %d", &x, &z);

    potencia(x, z);

    printf("%d elevado a %d eh: %d", x, z, potencia(x,z));

    return 0;
}

int potencia(int num1, int num2)
{
    int i = 1, mult = 1;

    for(i = 1; i <= num2; i++){
        mult = mult * num1;
    }

    return mult;
}