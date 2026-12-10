#include<stdio.h>

int es_valida(int h,int m){
    if(h < 24 && h > -1 && m > -1 && m < 60) {return 1;}
    else {return 0;}
}

int a_minutos(int h,int m){
    return h*60+m;
}

int main(){
    int horas, minutos, val;
    printf("Escribe una hora en el formato hh:mm > ");
    scanf("%d:%d", &horas, &minutos);
    val = es_valida(horas, minutos);
    if(val==1) {
        printf("La hora introducida es correcta\nEn minutos es: %dminutos\n", a_minutos(horas,minutos));

    }
    else{printf("La hora introducida es incorrecta\n");}
}