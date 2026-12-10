#include<stdio.h>

struct hora {
    int h;
    int m;
};

int a_minutos(int h,int m){
    return h*60+m;
}

int es_valida(int h,int m){
    if(h < 24 && h > -1 && m > -1 && m < 60) {return 1;}
    else {return 0;}
} 

int main(){
    struct hora momento;
    printf("Introduzca la hora actual en el formato HH:MM > \n");
    scanf("%d:%d", &momento.h,&momento.m);
    printf("La hora introducida es: %d:%d\n",momento.h, momento.m);
    if(es_valida(momento.h,momento.m)) {
        printf("La hora introducida es correcta\n");
        printf("En minutos es: %d\n",a_minutos(momento.h, momento.m));    
    }
    else {printf("La hora introducida es incorrecta\n");}
}