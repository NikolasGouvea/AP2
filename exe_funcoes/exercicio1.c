#include <stdio.h>

int dobro(int n1 );

int main()
{
    int n1,va;    
    
   printf("Informe um Numero: ");
   scanf("%d",& n1);
   
   va = dobro(n1);
   
   printf("%d", va);

    return 0;
}

int dobro(int n1){
    int result;
    result = n1 * 2;
    
    return (result);
}