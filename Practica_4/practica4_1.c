#include <stdio.h>

struct hora {
    int h;
    int m;
};

int main(){
    struct hora momento;
    printf("Introduzca la hora actual en el formato HH:MM > \n");
    scanf("%d:%d", &momento.h,&momento.m);
    printf("La hora introducida es: %d:%d\n",momento.h, momento.m);
    
}