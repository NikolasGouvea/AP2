#include <stdio.h>
#include <math.h>

float mediaA_mediaP(char letra, float n1, float n2, float n3);

int main()
{
    char letra;
    float nota1, nota2, nota3, resultado;
    printf("Opcao 1: digite letra A e 3 numeros, se quiser calcular a media aritmetica\n");
    printf("Opcao 2: digite letra P e 3 numeros, se quiser calcular a media ponderada\n");
    scanf("%c %f %f %f", &letra, &nota1, &nota2, &nota3);
    resultado = mediaA_mediaP(letra, nota1, nota2, nota3);
    if (letra == 'A'){
        printf("o resultado da media aritmetica eh: %.2f", resultado);
    }
    else {
        if(letra == 'P'){
            printf("o resultado da media ponderada eh: %.2f", resultado);
        }
    }
    
    return 0;
}

float mediaA_mediaP(char letra, float n1, float n2, float n3)
{
    if(letra == 'A'){
        float mediaA = (n1 + n2 + n3) / 3.0;
        return mediaA;
    }

    else if(letra == 'P'){
        float mediaP = ((n1 * 5.0) + (n2 * 3.0) + (n3 *2.0)) / (5.0 + 2.0 +3.0);
        return mediaP;
    }
    else {
        return printf("nao existe essa opcao");
    }
}