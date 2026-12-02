#include "practica7.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Funciones */

void inicializar_tablero(casilla_t tab[][TAMTABLERO + 2])   // Inicializa el tablero
{
    int i, j;                          // Variables para iterar filas y columnas
    for (i = 0; i < TAMTABLERO + 2; i++)   // Iterar filas
    {
        for (j = 0; j < TAMTABLERO + 2; j++)    // Iterar columnas de la fila
        {   
            (tab[i][j]).mina = FALSE;            // Inicialmente, ninguna casilla tiene mina
            (tab[i][j]).minas_alrededor = 0;     // Inicialmente, ninguna casilla tiene minas alrededor
            (tab[i][j]).visibilidad = FALSE;     // Inicialmente, ninguna casilla es visible
        }
    }
}

void colocar_minas(casilla_t tab[][TAMTABLERO+2])         // Coloca las minas
{
    int minas_colocar = MINAS;    // Cantidad de minas a colocar
    int mina;                     // Mina
    int fila, columna;            // Coordenadas de la casilla a poner mina
    while(minas_colocar > 0){     // Genera minas en casillas.  Cuando coloca queda 1 menos por colocar
        do{
            mina = rand()%(TAMTABLERO*TAMTABLERO);  // Mina es número comprendido en [0, 99] naturales
            fila = (mina / TAMTABLERO) +1;          // La fila de la casilla es las decenas de la mina (+1 para ignorar el borde)
            columna = (mina % TAMTABLERO) +1;       // La columna de la casilla es las unidades de la mina (+1 para ignorar el borde)
        }while((tab[fila][columna]).mina == TRUE);  // Si ya había una mina en la casilla repite.
        (tab[fila][columna]).mina = TRUE;           // Si no había una mina en la casilla la coloca.
        minas_colocar--;                            // Al colocar la mina queda 1 menos por colocar
    }
}

void contar_minas(casilla_t tab[][TAMTABLERO + 2])  // Cuenta las minas que hay alrededor de una casilla (sin incluir la propia)
{
    int i, j;                          // Variables para iterar filas y columnas
    int modfil = -1, modcol = -1;         // Variables para sondear el alrededor de una casilla
    for (i = 0; i < TAMTABLERO + 2; i++)   // Iterar filas
    {
        if(i == 0 || i == 11){continue;}        // Ignora las filas borde
        for (j = 0; j < TAMTABLERO + 2; j++)    // Iterar columnas de la fila
        {   
            if(j == 0 || j == 11){continue;}     // Ignora las columnas borde
            while(modfil != 2)
            {
                if(modfil == 0 && modcol == 0)                  // No cuenta la propia celda
                {
                    modcol++;
                    continue;
                }       
                if((tab[i + modfil][j + modcol]).mina == TRUE)   // Si la celda de alrededor tiene mina, se suma 1 al contador
                {
                    (tab[i][j]).minas_alrededor ++;
                }
                modfil = (modcol == 1) ? modfil+1 : modfil;      // Pasa a la siguiente fila si acabó con columnas
                modcol = (modcol != 1) ? modcol+1 : modcol-2;    // Si llega al final de las columnas pasa otra vez a la primera, si no, pasa a la siguiente
            }
            modfil = -1;                          // Reinicio de las filas para la siguiente casilla 
            modcol = -1;                          // Reinicio de las columnas para la siguiente casilla
        }
    }
}

void imprimir_tablero_basico(casilla_t tab[][TAMTABLERO+2])   // Inicializa el tablero
{
    int i, j;                           // Variables para iterar filas y columnas
    char vision;
    printf("\n  ");
    for (i = 1; i <= TAMTABLERO ; i++)   // Borde superior
    {
        printf(" %d ",i);                   // Indicador de columnas 
    }
    for (i = 0; i < TAMTABLERO; i++)   // Iterar filas
    {
        if(i > 8)
            printf("\n%d",i+1);         // Inidicador de primera fila
        else
            printf("\n%d ",i+1);        // Indicador de filas
        for (j = 0; j < TAMTABLERO; j++)    // Iterar columnas de la fila
        {   
            if((tab[i+1][j+1]).mina == TRUE)    // Si es hay mina muestra la casilla como '*'
                vision = '*';
            else                                // Si no hay mina muestra la casilla como '.'
                vision = '.';
            printf(" %c ", vision);             // Muestra la casilla de la forma indicada
        }
    }
    printf("\n");
}

void imprimir_tablero_contadores(casilla_t tab[][TAMTABLERO+2])   // Inicializa el tablero
{
    int i, j;                           // Variables para iterar filas y columnas
    printf("\n  ");
    for (i = 1; i <= TAMTABLERO ; i++)   // Borde superior
    {
        printf(" %d ",i);                   // Indicador de columnas 
    }
    for (i = 0; i < TAMTABLERO; i++)   // Iterar filas
    {
        if(i==9)
            printf("\n%d",i+1);         // Inidicador de útlima fila
        else
            printf("\n%d ",i+1);        // Indicador de filas
        for (j = 0; j < TAMTABLERO; j++)    // Iterar columnas de la fila
        {   
            if((tab[i+1][j+1]).mina == TRUE)
                printf(" * ");
            else if((tab[i+1][j+1]).minas_alrededor == 0)
                printf("   ");
            else
                printf(" %d ", (tab[i+1][j+1]).minas_alrededor);
        }
    }
    printf("\n");
}

void imprimir_tablero_destapable(casilla_t tab[][TAMTABLERO+2])   // Inicializa el tablero
{
    int i, j;                           // Variables para iterar filas y columnas
    printf("\n  ");
    for (i = 1; i <= TAMTABLERO ; i++)   // Borde superior
    {
        printf(" %d ",i);                   // Indicador de columnas 
    }
    for (i = 0; i < TAMTABLERO; i++)   // Iterar filas
    {
        if(i==9)
            printf("\n%d",i+1);         // Inidicador de útlima fila
        else
            printf("\n%d ",i+1);        // Indicador de filas
        for (j = 0; j < TAMTABLERO; j++)    // Iterar columnas de la fila
        {   
            if((tab[i+1][j+1]).visibilidad == FALSE)    // Si la casilla no esta destapada imprime '.'
                printf(" . ");
            else                                        // Si la casilla esta destapada imprime lo indicado
            { 
                if((tab[i+1][j+1]).mina == TRUE)                    // Si la casilla destapada tiene mina imprime '*'
                   printf(" * ");
                else if((tab[i+1][j+1]).minas_alrededor == 0)       // Si la casilla destapada no tiene minas alrededor imprime un espacio
                   printf("   ");
                else                                                // Imprime el nº de minas que la casilla tiene alrededor
                   printf(" %d ", (tab[i+1][j+1]).minas_alrededor);
            }
        }
    }
    printf("\n");
}

void imprimir_tablero_avanzado1(casilla_t tab[][TAMTABLERO+2])   // Inicializa el tablero
{
    int i, j;                           // Variables para iterar filas y columnas
    printf("\n  ");
    for (i = 1; i <= TAMTABLERO ; i++)   // Borde superior
    {
        printf(" %d ",i);                   // Indicador de columnas 
    }
    for (i = 0; i < TAMTABLERO; i++)   // Iterar filas
    {
        if(i > 8)
            printf("\n%d",i+1);         // Inidicador de útlima fila
        else
            printf("\n%d ",i+1);        // Indicador de filas
        for (j = 0; j < TAMTABLERO; j++)    // Iterar columnas de la fila
        {   
            if((tab[i+1][j+1]).minas_alrededor == 0 && (tab[i+1][j+1]).mina == FALSE)       // Si la casilla destapada no tiene minas alrededor imprime un espacio
            {   
                (tab[i+1][j+1]).visibilidad = TRUE;
            }
            if((tab[i+1][j+1]).visibilidad == FALSE)    // Si la casilla no esta destapada imprime '.'
                printf(" . ");
            else                                        // Si la casilla esta destapada imprime lo indicado
            { 
                if((tab[i+1][j+1]).mina == TRUE)                    // Si la casilla destapada tiene mina imprime '*'
                   printf(" * ");
                else if((tab[i+1][j+1]).minas_alrededor == 0)
                   printf("   ");
                else                                                // Imprime el nº de minas que la casilla tiene alrededor
                   printf(" %d ", (tab[i+1][j+1]).minas_alrededor);
            }
        }
    }
    printf("\n");
}

int destapar_casilla(casilla_t tab[][TAMTABLERO + 2])  // Destapa una casilla a elegir por el jugador
{
    int fila, columna, yaDestapada = TRUE;    // Variables necesarias para el control
    do                                          // Da la opción de destapar casilla hasta que selecciona una no destapada
    {
        printf("Casilla a destapar en el format F-C > ");    // Pide que destape e indica el rango
        scanf("%d-%d",&fila,&columna);                                              // Jugador introduce casilla
        if((tab[fila][columna]).visibilidad == TRUE)                    // Si ya estaba destapada lo indica y repite
            printf("Esta casilla ya está destapada, intentelo de nuevo\n");
        else                                                                // Si no estaba destapada la destapa y sale de la funcion
        {
            (tab[fila][columna]).visibilidad = TRUE;
            printf("Ha destapado la casilla %d - %d\n",fila,columna);
            yaDestapada = FALSE;
        }

    }while(yaDestapada == TRUE);
    if((tab[fila][columna]).mina == TRUE)          // Si hay mina en la casilla devuelve 1
        return TRUE;
    else                                               // Si no hay mina en la casilla devuelve 0
        return FALSE;
}