#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "practica7.h"

int main(){
    srand(time(NULL));
    casilla_t tablero[TAMTABLERO+2][TAMTABLERO+2];  
    inicializar_tablero(tablero);
    colocar_minas(tablero);
    contar_minas(tablero);
    imprimir_tablero_contadores(tablero);
    while(MINAS==MINAS)
    {
        destapar_casilla(tablero);
        imprimir_tablero_destapable(tablero);
    }
}