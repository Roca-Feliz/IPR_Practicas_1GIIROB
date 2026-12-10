#include<stdio.h>

int es_valida(int h,int m){
    if(h < 24 && h > -1 && m > -1 && m < 60) {return 1;}
    else {return 0;}
}

int a_minutos(int h,int m){
    return h*60+m;
}

void mostrar(int h, int m){
    printf("La hora es %d:%d", h, m);
}

int main(){
    int horas, minutos, val;
    printf("Escribe una hora en el formato hh:mm > ");
    scanf("%d:%d", &horas, &minutos);
    val = es_valida(horas, minutos);
    if(val) {
        printf("La hora introducida es correcta\n");
        if(horas>12){
            mostrar(horas/2,minutos);
            printf(" PM\n");
        }
        else{
            mostrar(horas,minutos);
            printf(" AM\n");
        }

    }
    else{printf("La hora introducida es incorrecta\n");}
}