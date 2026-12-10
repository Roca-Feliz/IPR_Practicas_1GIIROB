#include <stdio.h>

int main()
{   //Declaración y toma de la hora
    int horas, minutos;
    printf("Escribe una hora en el formato hh:mm > ");
    scanf("%d:%d", &horas, &minutos);

    //Coprovación de la hora
    if (horas < 24 && horas > -1 && minutos > -1 && minutos < 60)   //Si la hora es valida
    {
        printf("La hora es > %d:%d\n", horas, minutos); //Muestra la hora por pantalla en formato HH:MM
    }
    else    //Si la hora no es valida
    {
        printf("Error\n");
    }   
}