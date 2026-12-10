#include <stdio.h>

int main()
{   //Declaración y toma de horas
    int horas1, minutos1, horas2, minutos2;
    printf("Escribe dos hora en el formato hh:mm, listare los minutos que pasan entre una y otra (La primera ha de ser menor que la segunda) \nPrimera hora > ");
    scanf("%d:%d", &horas1, &minutos1);
    printf("Segunda hora > ");
    scanf("%d:%d", &horas2, &minutos2);

    //Comprovación de las horas
    if (horas1 < 24 && horas1 > -1 && minutos1 > -1 && minutos1 < 60 && horas2 < 24 && horas2 > -1 && minutos2 > -1 && minutos2 < 60)   //Si las horas son validas
    {
        for(int i=horas1; i<=horas2; i++)
        {
            if(minutos1==59){minutos1=0;}
            for(int j=minutos1; j<60;j++)
            {
                minutos1=j;
                printf("%d:%d\n",i,j);
                if(i==horas2 && j==minutos2){break;}
            }
        }

    }
    else    //Si las horas no son validas   
    {
        printf("Error\n");
    } 
}