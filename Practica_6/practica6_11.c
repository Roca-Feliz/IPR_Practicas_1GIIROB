#include "parking.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N_PLAZAS 100
enum estados {LIBRE, OCUPADA};
enum tarifas {R, V};

/* Funciones */

/* Funciones de tiempo */

int a_minutos(int h,int m){
    return h*60+m;
}

int duracion(int min1, int min2){
    return min2-min1;
}

void genera_hora(int *h, int *m){
    *h = rand()%24;
    *m = rand()%60;
}

/* Funciones de plazas*/

char genera_tipo(void){
    int caso = rand()%10;
    if(caso < 7)
        return 'V';
    else 
        return 'R';
}

void inicializar(vehiculo_t plaza[]){
    srand(time(NULL));
    int i=0;
    while(i<N_PLAZAS){
        (plaza[i]).numero=i;
        (plaza[i]).tipo = genera_tipo();
        (plaza[i]).estado=rand()%2;
        genera_hora(&(plaza[i]).h_llegada.h, &(plaza[i]).h_llegada.m);
        i++;
    }
}

void nombre_estado(vehiculo_t plaza){
    switch(plaza.estado){
        case LIBRE:
            printf("LIBRE\n");
            break;
        case OCUPADA:
            printf("OCUPADA\n");
            break;
    }
}

void imprime(vehiculo_t plaza[]){
    int i=0;
    while(i<N_PLAZAS){
        printf("%d: 0000XXX - %c - %d:%d\n",i, (plaza[i]).tipo, (plaza[i]).h_llegada.h, (plaza[i]).h_llegada.h);
        i++;
    }
}