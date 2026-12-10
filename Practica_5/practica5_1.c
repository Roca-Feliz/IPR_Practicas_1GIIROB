
//100 plazas (0-99)
//Cada plaza uno de 4 estados: libre, ocupada, reservada o averiada.
//Parking es un vector de estados
//Constantes para N_PLAZAS y estados (enum)
/*Funciones:
inicializar() Rellena un cector de estado con un valor dado
nombre_estado() Devuelve una cadena con el nombre de un estado
mostrar() Imprimer el estado de cada plaza con el formato Plaza x: LIBRE
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N_PLAZAS 100
enum estados {LIBRE, OCUPADA, RESERVADA, AVERIADA};

void inicializar(int vect[]){
    srand(time(NULL));
    int i=0;
    while(i<N_PLAZAS){
        vect[i]=rand()%4;
        i++;
    }
}

void nombre_estado(int plaza){
     switch(plaza){
         case LIBRE:
            printf("LIBRE\n");
            break;
        case OCUPADA:
            printf("OCUPADA\n");
            break;
        case RESERVADA:
            printf("RESERVADA\n");
            break;
        case AVERIADA:
            printf("AVERIADA\n");
            break;
     }
}

void mostrar(int vect[]){
    int i=0;
    while(i<N_PLAZAS){
        printf("Plaza %d: ",i);
        nombre_estado(vect[i]);
        i++;
    }
}

int main(){
    int parking[N_PLAZAS];
    inicializar(parking);
    mostrar(parking);
}