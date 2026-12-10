# IPR_Practica7_BuscaMinas_1GIIROB
Resolución de la 7º práctica de la asignatura IPR de 1ºGIIROB(ETSINF,UPV)
Comentarios incluidos.
Parte opcional no incluida. 
Biblioteca con funciones incluida.

Para resolver esta práctica he creado una biblioteca local. Todo el código está comentado, pero conviene indicar qué es cada archivo:

- practica_7_...
    Son los distintos códigos fuentes de los ejercicios propuestos por la práctica del 1 al 4.
    Su nombre describe brevemente lo que hace el código. Es conveniente para localizar el ejercicio con las funciones que queréis usar.
    No incluyen el ejercicio opcional (5)
  
- practica7.h
    Fichero de la libreria donde se declaran todas las funciones y las estructuras. Es aquí donde podéis consultar qué funciones hay.
    También define las constantes, por lo que si deseáis un tablero de diferente tamaño o un número distinto de minas basta con cambiarlas al inicio.
    Hay varias funciones que hacen virtualmente lo mismo pero con más o menos añadidos. Recomiendo leer la descripción de cada una antes de usarla.
  
- practica7.c
    Fichero de código donde se definen las funciones.
    Es mucho código que no tenéis por qué leer si solo os interesa usar las funciones de la biblioteca.
    Si os interesa entender al completo las funciones o queréis cambiar algo de estas sabed que están totalmente comentadas para entender

Para poder ejecutar la práctica hay que seguir este order:
1. Declarar la biblioteca local en el código del ejercicio. En las resoluciones que proporciono ya está incluida, pero si vais a hacer vuestra propia solución usando la biblioteca acordaros de escribir '#include "practica7.h"
2. Al compilar incluir "practica7.c" justo a la derecha del nombre del fichero con el código fuente y a la izquierda del '-o'. Esta parte la debeis hacer sí o sí. Si no se hace dará error.
