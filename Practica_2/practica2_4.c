#include<stdio.h>

int es_valida(int h,int m){
    if(h < 24 && h > -1 && m > -1 && m < 60) {return 1;}
    else {return 0;}
}

int a_minutos(int h,int m){
    return h*60+m;
}

void mostrar(int h, int m){
    printf("La hora es %d:%d\n", h, m);
}

int main(){
    //Declaracion de variables
    int hor1, hor2, min1, min2, mayor; 
    //Introduccion de primera hora
    printf("Escribe la primera hora en formato HH:MM > ");
    scanf("%d:%d",&hor1, &min1);
    printf("%d:%d\n",hor1,min1);
    //Si es valida, permite introducir otra
    if(es_valida(hor1,min1)){
        do{ //Introduce otra hora mas hasta que sea menor que la previa
            //Introduccion de otra hora
            printf("Introduce otra hora en el mismo formato > ");
            scanf("%d:%d",&hor2, &min2);
            printf("%d:%d\n",hor2,min2);
            //Comprovacion de cual es mayor
            mayor = (a_minutos(hor1,min1)<a_minutos(hor2,min2)) ? 1 : 0;
            //La 1h obtiene los valores de la 2h para poder sobreescribir la segunda = La 2h pasa a ser la 1h
            hor1 = hor2;
            min1 = min2;
        }while(es_valida(hor2,min2)==1 && mayor==1);
        printf("La hora introducida es menor que la anterior o incorrecta\n");
    }
    else{printf("La hora introducida es incorrecta\n");}
    return 0;
}