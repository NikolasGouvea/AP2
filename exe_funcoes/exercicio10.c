#include <stdio.h>
#include <math.h>

double comparar(double num1, double num2);

int main()
{
    double n1, n2, maior;
    scanf("%lf %lf", &n1, &n2);

    maior = comparar(n1, n2);

    if (n1 > n2 || n2 > n1){
        printf("entre %.2f e %.2f, %.2f eh maior", n1, n2, maior);
    }
    else{
        printf("%.2f e %.2f saum iguais", n1, n2);
    }
    return 0;
}

double comparar(double num1, double num2)
{
    if (num1 > num2){
        return num1;
    }
    else if(num2 > num1){
        return num2;
    }
    else {
        return num1; 
    }
}