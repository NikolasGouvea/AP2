#include <stdio.h>
#include <math.h>

float conversao_graus(float grausC);

int main()
{
    float grausC, grausF;
    scanf("%f", &grausC);

    grausF = conversao_graus(grausC);
    printf("%.2f C equivale a %.2f F", grausC, grausF);

    return 0;
}

float conversao_graus(float grausC)
{
    float formula = grausC * (9.0/5.0) + 32.0;
    return formula;
}