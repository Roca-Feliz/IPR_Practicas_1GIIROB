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
    //Declaración de variables
    int hor11, hor21, hor12, hor22 ,min11, min21, min12,min22, val, solap=0; 
    printf("Escribe cuatro horas en el formato hh:mm >\n"); //Introducción de horas
    scanf("%d:%d", &hor11, &min11);
    scanf("%d:%d", &hor21, &min21);
    scanf("%d:%d", &hor12, &min12);
    scanf("%d:%d", &hor22, &min22);
    //Revisión de corrección de horas y de orden
    val = es_valida(hor11, min11)*es_valida(hor21, min21)*es_valida(hor12, min22)*es_valida(hor11, min22); 
    if(val && a_minutos(hor11,min11)<a_minutos(hor21,min21) && a_minutos(hor12,min12)<a_minutos(hor22,min22)) { 
        //Display de horas
        printf("intervalo 1:\n");   
        mostrar(hor11,min11);
        mostrar(hor21,min21);
        printf("intervalo 2:\n");
        mostrar(hor12,min12);
        mostrar(hor22,min22);
        //Recorre el primer intervalo. Si las otras horas son iguales a alguan de este, indica que se solapan.
        for(int i=hor11; i<=hor21;i++){ 
            for(int j=min11; j<60; j++){
                if(solap==1){break;}
                printf("%d:%d\n", i,j);
                if(i==hor21 && j==min21){
                    break;
                }
                if((i==hor12 && j==min12) || (i ==hor22 && j==min22)){  //Si hay solapamiento lo indica y acaba la cuenta
                    solap=1;
                    break;
                }
            }
        }
    }
    else{printf("La hora introducida es incorrecta\n");}
    if(solap==1){printf("Los intervalos SI se solapan\n");}
    else{printf("Los intervalos NO se solapan\n");}
}