#include <stdio.h>

int main()
{   //Declaración y toma de horas
    int horas1, minutos1, horas2, minutos2, dif;
    printf("Escribe dos hora en el formato hh:mm,indicare su diferencia en minutos \nPrimera hora > ");
    scanf("%d:%d", &horas1, &minutos1);
    printf("Segunda hora > ");
    scanf("%d:%d", &horas2, &minutos2);

    //Comprovación de las horas
    if (horas1 < 24 && horas1 > -1 && minutos1 > -1 && minutos1 < 60 && horas2 < 24 && horas2 > -1 && minutos2 > -1 && minutos2 < 60)   //Si las horas son validas
    {   
        dif = (horas2-horas1)*60+(minutos2-minutos1);   //Conversión de horas a minutos y suma total
        dif = (dif < 0) ? -dif : dif;   //Calculo de la diferencia (Valor absoluto)
        printf("La hdiferencia de horas es: %d minutos\n", dif);    //Muestra por pantalla la diferencia de horas en minutos
    }
    else    //Si las horas no son validas
    {
        printf("Error\n");
    } 
}