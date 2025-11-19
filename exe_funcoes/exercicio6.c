#include <stdio.h>
#include <math.h>

int converter_segundos(int hrs, int min);

int main()
{
    int hrs, min, seg, hrsmin;
    scanf("%d %d %d", &hrs, &min, &seg);

    hrsmin = converter_segundos(hrs, min);

    seg += hrsmin;

    printf("%d", seg);



    return 0;
}

int converter_segundos(int hrs, int min)
{
    int hrsmin;
    hrs = (hrs * 60) * 60;
    min = min * 60;
    hrsmin = min + hrs;
    return hrsmin; 
}