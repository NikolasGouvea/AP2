#include <stdio.h>

int verifica(int num);

int main()
{
    int num1;
    printf("digite o numero: ");
    scanf("%d", &num1);

    num1 = verifica(num1);

    printf("%d", num1);


}

int verifica(int num)
{
    if (num > 0){
        return 1;
    }

    else if(num < 0){
        return -1;
    }

    else {
        return 0;
    }
}