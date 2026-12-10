#include<stdio.h>

int es_valida(int h,int m){
    if(h < 24 && h > -1 && m > -1 && m < 60) {return 1;}
    else {return 0;}
}

int a_minutos(int h,int m){
    return h*60+m;
}

void mostrar(int h, int m){
    printf("%d:%d\n", h, m);
}

int main(){
    //Declaracion de variables
    int hor1, hor2, min1, min2, mayor; 
    //Introduccion de primera hora
    printf("Escribe la primera hora en formato HH:MM > ");
    scanf("%d:%d",&hor1, &min1);
    mostrar(hor1,min1);
    if(es_valida(hor1,min1)){   //Si la primera hora es correcta es posicion 1 y sigue
        for(int i=1; i<=9;i++){ //Introduce otras 9 horas
            //Introduccion de otra hora en posicion 2
            printf("Introduce otra hora en el mismo formato > ");
            scanf("%d:%d",&hor2, &min2);
            printf("%d:%d\n",hor2,min2);
            //Si la hora en posicion 2 no es valida se acaba
            if(!es_valida(hor2,min2)){
                printf("Hora incorrecta\n");
                break;
            }
            //Comprovacion de cual es mayor
            mayor = (a_minutos(hor1,min1)<a_minutos(hor2,min2)) ? 1 : 0;
            //Si la segunda es mayor pasa a estar en posicion 1, si no se queda en 2
            if(mayor){
                hor1=hor2;
                min1=min2; 
            }
        }
        //Muestra por pantalla la hora mayor si no hubo ningun error
        if(es_valida(hor2,min2)){
            printf("La mayor hora de todas es : %d:%d\n",hor1,min1);
        }
    }
    else{printf("La hora introducida es incorrecta\n");} //Si la segunda hora no es correcta para    
}