#ifndef PRACTICA7_H
#define PRACTICA7_H
#define TAMTABLERO 10
#define MINAS 10
enum booleans {FALSE, TRUE};

/* Estructuras */

typedef struct casilla  // Tipo casilla_t que representa una casilla del tablero
{
    int mina;                   // Indica si la casilla tiene mina (TRUE) o no (FALSE)
    int minas_alrededor;        // Indica la cantidad de minas alrededor de la casilla
    int visibilidad;            // Indica si la casilla es visible (TRUE) o no (FALSE)
}casilla_t;

/* Funciones */

void inicializar_tablero(casilla_t tab[][TAMTABLERO + 2 ]);         // Inicializa el tablero

void colocar_minas(casilla_t tab[][TAMTABLERO + 2]);                // Coloca las minas  

void contar_minas(casilla_t tab[][TAMTABLERO + 2]);                 // Cuenta las minas alrededor de las celdas

int destapar_casilla(casilla_t tab[][TAMTABLERO + 2]);             // Destapa una casilla a elección del jugador

void imprimir_tablero_basico(casilla_t tab[][TAMTABLERO + 2]);      // Imprime el tablero con las minas

void imprimir_tablero_contadores(casilla_t tab[][TAMTABLERO+2]);    // Imprime el tablero con todas las casillas indicando cuantas minas tienen alrededor (todas las funciones de las anteriores)

void imprimir_tablero_destapable(casilla_t tab[][TAMTABLERO + 2]);  // Imprime el tablero con las casillas tapadas y destapadas (todas las funciones de las anteriores)

void imprimir_tablero_avanzado1(casilla_t tab[][TAMTABLERO + 2]);  // Imprime el tablero con las casillas tapadas y destapadas, con las que no tienen mina alrededor ya destapadas (todas las funciones de las anteriores)

#endif