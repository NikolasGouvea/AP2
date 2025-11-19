#include <stdio.h>

void mess(int dia, int mes, int ano);

int main()
{
    int dia , mes , ano;
    
    printf("Informe a data de hoje: ");
    scanf("%d %d %d", &dia, &mes, &ano);
    mess(dia,mes,ano);
    return 0;
}

void mess(int dia, int mes, int ano )
{
    char meses [12][20] = {"janeito","Fevereiro","marco","abril","maio","junho","julho"
                           "agosto","novembro","dezembro"};
                    
    printf("%d de %s de %d \n", dia, meses[mes-1], ano);
    return;
}
