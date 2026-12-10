#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define TARIFA_RESIDENTE 1.50
#define TARIFA_VISITANTE 3.00

struct vehiculo {
    char matricula[8];
    int plaza;
    char tarifa;
};

struct hora {
    int h;
    int m;
};

int es_validaMat(char mat[8]){
    if(strlen(mat)==7){  
        for(int i=0; i<7; i++){
            if(i<4){
                if(!(isdigit(mat[i]))){
                    printf("La matricula es incorrecta\n");
                    return 0;
                }
            }
            else{
                if(isdigit(mat[i])){
                    printf("La matricula es incorrecta\n");
                    return 0;
                }
            }
        }
        printf("La matricula es correcta\n");
    }
    else{
        printf("La matricula es incorrecta\n");
        return 0;
    }
}

int es_validaPlaz(int p){
    if(p>=100 && p<=399){
        printf("La plaza es valida\n");
        return 1;
    }
    else{
        printf("La plaza es invalida\n");
        return 0;
    }
}

int es_validaTar(char t, float *tr){
    if(t=='R' || t == 'V'){
        printf("La tarifa es valida\n");
        if(t=='R'){
            printf("Su tarifa es %f\n",TARIFA_RESIDENTE);
            *tr = TARIFA_RESIDENTE;
        }
        else if(t=='V'){
            printf("Su tarifa es %f\n",TARIFA_VISITANTE);
            *tr = TARIFA_VISITANTE;
        }
        return 1;
    }
    else{
        printf("La tarifa es invalida\n");
        return 0;
    }
}

int es_validaHora(int h,int m){
    if(h < 24 && h > -1 && m > -1 && m < 60) {
        printf("La hora es valida\n");
        return 1;
    }
    else {
        printf("La hora es invalida\n");
        return 0;
    }
} 

int a_minutos(int h,int m){
    return h*60+m;
}

int duracion(int min1, int min2){
    return min2-min1;
}

int main(){
    struct vehiculo BMW;
    struct hora hEntrada, hSalida;
    int valido= 1, dur;
    float tarf;
    printf("Por favor, introduzca los datos de su BMW:\nMatricula (0000XXX) > ");
    scanf("%s", BMW.matricula);
    valido *= es_validaMat(BMW.matricula);
    printf("Indique su plaza > ");
    scanf("%d",&BMW.plaza);
    valido *= es_validaPlaz(BMW.plaza);
    printf("Indique su tarifa (R/V) > ");
    scanf(" %c",&BMW.tarifa);
    valido *= es_validaTar(BMW.tarifa, &tarf);
    printf("Indique la hora en la que entro (HH:MM) > ");
    scanf("%d:%d",&hEntrada.h, &hEntrada.m);
    valido *= es_validaHora(hEntrada.h, hEntrada.m);
    printf("Indique la hora en la que sale (HH:MM) > ");
    scanf("%d:%d",&hSalida.h, &hSalida.m);
    valido *= es_validaHora(hSalida.h, hSalida.m);
    if(valido){
        dur = duracion(a_minutos(hEntrada.h, hEntrada.m), a_minutos(hSalida.h, hSalida.m));
        printf("Su estancia ha durado %d minutos\n", dur);
        printf("De acuerdo a su tipo de tarifa, ha de pagar %2.3f euros\n", dur/60 * tarf);
    }
    else{
        printf("Alguno de los datos introducidos es incorrecto, lo sentimos\n");
    }
}