#include <stdio.h>  //Biblioteca basica
#define HORA_VALIDA(h,m) ((h)<24 && (h)>-1 && (m)<60 && (m)>-1) //Macro de correcta escritura de horas

int main()
{   //Declaración y toma de horas
    int horas1, minutos1, horas2, minutos2;
    printf("Escribe dos hora en el formato hh:mm, las mostrare en orden cronologico \nPrimera hora > ");
    scanf("%d:%d", &horas1, &minutos1);
    printf("Segunda hora > ");
    scanf("%d:%d", &horas2, &minutos2);

    //Comprovación de las horas
    if((HORA_VALIDA(horas1,minutos1) && HORA_VALIDA(horas2,minutos2)) && (horas1!=horas2 || minutos1 != minutos2))  //Si las horas son validas
    {   //Comprovacion del orden cronologico
        if((horas1)*60+(minutos1)>(horas2)*60+(minutos2))   //Si la primera hora es mayor
            printf("%d:%d ; %d:%d\n", horas2,minutos2,horas1,minutos1); //1º H2 - 2º H1
        else    //Si la segunda hora es mayor
            printf("%d:%d ; %d:%d\n", horas1,minutos1,horas2,minutos2); //1º H1 - 2º H2
    }
    else    //Si las horas no son validas
    {
        printf("La introduccion de horas ha sido erronea\n");
    }
}