#include <stdio.h>

void triangulo_lateral(int n);

int main() {
    int n;
    scanf("%d", &n);
    triangulo_lateral(n);
    return 0;
}

void triangulo_lateral(int n) 
{
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
}