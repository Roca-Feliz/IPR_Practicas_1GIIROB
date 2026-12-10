#ifndef _PARKING_H_
#define _PARKING_H_

/* Estructuras */

typedef struct hora {   
    int h;
    int m;
}hora_t;

typedef struct vehiculo {
    int numero;
    char m[8];
    char tipo;
    int estado;
    hora_t h_llegada;
    hora_t h_salida;
}vehiculo_t;

/*
    Funciones generadoras
*/
/// @brief Genera una matrícula aleatoria
/// Genera una matrícula al azar con 4 dígitos + 3 letras (sin vocales) 
/// y la almacena en el array proporcionado. Ademñás, la guarda en un array
/// de matrículas generadas para poder simular la salida de vehículos.
/// @param m Array de caracteres donde se almacenará la matrícula generada
void genera_matricula(char m[]);
void inicializar(vehiculo_t plaza[]);
void nombre_estado(vehiculo_t plaza);
void nombre_tarifa(vehiculo_t plaza);
void imprime(vehiculo_t plaza[]);

/// @brief Genera una hora aleatoria
/// Genera una hora al azar entre las 7:00 y las 21:59
/// @param h hora generada (puntero a int)
/// @param m minuto generado (puntero a int)
int a_minutos(int h,int m);
int duracion(int min1, int min2);
void genera_hora(int *h, int *m);

/// @brief Genera el tipo de vehículo
/// Genera un tipo de vehículo al azar
/// - 'V' para visitantes (70%)
/// - 'R' para residentes (30%)
/// @return tipo de vehículo generado ('V' o 'R')
char genera_tipo(void);

/*
    Función de simulación de salida
*/
/// @brief Obtiene una matrícula de salida aleatoria
/// Obtiene una matrícula de salida aleatoria de las generadas previamente.
/// Si no hay matrículas generadas, devuelve una cadena vacía.
/// @param mat_salida Array de caracteres para devolver la matrícula
/// del coche que sale del parking o "" si no hay matrículas generadas
void obtener_matricula_salida(char mat_salida[]);

#endif