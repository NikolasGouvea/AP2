#include <stdio.h>
#include <math.h>

int eh_primo(int num);
int cont_primos(int n);

int main()
{
    int num;
    scanf("%d", &num);

    cont_primos(num);

    printf("a quantidade de primos abaixo de %d eh: %d\n", num, cont_primos(num));

    return 0;
}

int eh_primo(int num) {
    if (num < 2) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}


int cont_primos(int n) {
    int cont = 0;
    for (int i = 2; i < n; i++) {
        if (eh_primo(i))
            cont++;
    }
    return cont;
}