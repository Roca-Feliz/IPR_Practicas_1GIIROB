#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "parking.h"
#define N_PLAZAS 100


/* Codigo principal */
int main(){
    srand(time(NULL));
    vehiculo_t Plazas[N_PLAZAS];
    inicializar(Plazas);
    imprime(Plazas);
}