/*Funciones
plaza() Genera un número de plaza al azar siguiendo la formula x = m + z * s donde:
    m = media = 50
    z = sqrt(-2*ln(num1))*cos(2*PI*num2)
    s = desviacion  = 10
    (Rechaza el valor si no está dentro del vector)
    
simula_llegadas() Ocupa el parking hasta el numero de vehiculos del parametro
    cuántos coches entran (<=100)
    genera el núemero
    si está cogido o fuera del parking repite hasta que sea aceptable
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define PI 3.14159265358979323846
#define N_PLAZAS 100


int plaza(){
    int pl = -1;
    while(pl<0||pl>99){
        pl = 50 + sqrt(-2*log((rand()%2)/RAND_MAX+1.0))*cos(2*PI*((rand()%2)/RAND_MAX+1.0)) * 10;
    }
    return pl;
}

int main(){
    srand(time(NULL));
    printf("%d\n",plaza());
}