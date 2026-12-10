#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "practica7.h"

int main(){
    int destapadas = 0, explota = FALSE;                            // Variables para asegurar el fin del juego
    srand(time(NULL));                                              // Inicializar semilla de aleatorios
    casilla_t tablero[TAMTABLERO+2][TAMTABLERO+2];                  // Crea el tablero de tamaño TAMTABLERO * TAMTABLERO
    inicializar_tablero(tablero);                                   // Inicializa todos los miembros del tablero a 0
    colocar_minas(tablero);                                         // Pone un numero de MINAS minas
    contar_minas(tablero);                                          // Añade el contador de cuantas minas hay alrededor de cada casilla
    for(int i = 0; i < TAMTABLERO; i++)                             // Incluye en el conteo de casillas destapadas las casillas que no tienen mina ni alrededor
    {
        for(int j = 0; j < TAMTABLERO; j++)
        {
            if((tablero[i+1][j+1]).minas_alrededor == 0 && (tablero[i+1][j+1]).mina == FALSE)
                destapadas++;
        }
    }   
    imprimir_tablero_avanzado1(tablero);                            // Muestra el tablero totalmente tapado
    printf("%d", TAMTABLERO*TAMTABLERO-MINAS);
    while(!explota && destapadas < (TAMTABLERO*TAMTABLERO)-MINAS)   // Juego. Acaba cuando destapa una casilla con mina o cuando destapa todas las que no tienen mina (cuando el numero de destapadas es igual al del tamaño del tablero - numero de minas)
    {
        explota = destapar_casilla(tablero);                            // Se indica 'explota' si ha destapado una casilla con mina
        destapadas ++;                                                  // Aumenta en 1 el núemero de casillas destapadas
        imprimir_tablero_avanzado1(tablero);                            // Muestra el tablero con las casillas tapadas y las ya destapadas
        printf("Casillas destapadas: %d\n",destapadas);                 // Indica el numero de casillas que ha destapado el jugador
    }
    imprimir_tablero_avanzado1(tablero);                            // Imprime por última vez el tablero con casillas tapadas y destapadas
    imprimir_tablero_contadores(tablero);                           // Imprime el tablero totalmente destapado
    if(destapadas == TAMTABLERO*TAMTABLERO-MINAS)                   // Si el juego acabo porque gano, muestra YOU WIN
        printf("Enhorabuea, has ganado! :)\n-----YOU WIN-----");
    else                                                            // Si el juego acabo porque exploto, muestra GAME OVER
        printf("Oh no, te ha explotado una mina :(\n-----GAME OVER-----\n");
}