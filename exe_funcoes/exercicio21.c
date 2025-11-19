#include <stdio.h>

void exclamacoes(int n);

int main() {
    int n;
    scanf("%d", &n);
    exclamacoes(n);
    return 0;
}

void exclamacoes(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("!");
        }
        printf("\n");
    }
}