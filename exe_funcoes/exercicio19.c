#include <stdio.h>
#include <math.h>

int fatorial(int n);

int main()
{
    int num;
    scanf("%d", &num);

    fatorial(num);

    printf("o resultado de %d! eh: %d", num, fatorial(num));

    return 0;
}   

int fatorial(int n){
    int multiplica = 1, i; 

    for(i = n; i > 0; i--){
        multiplica *= i;
    }

    return multiplica;
}