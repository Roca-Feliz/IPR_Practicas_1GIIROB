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

int es_validaTar(char t){
    if(t=='R' || t == 'V'){
        printf("La tarifa es valida\n");
        if(t=='R'){
            printf("Su tarifa es %f\n",TARIFA_RESIDENTE);
        }
        else if(t=='V'){
            printf("Su tarifa es %f\n",TARIFA_VISITANTE);
        }
        return 1;
    }
    else{
        printf("La tarifa es invalida\n");
        return 0;
    }
}


int main(){
    struct vehiculo BMW;
    printf("Por favor, introduzca los datos de su vehiculo:\nMatricula (0000XXX) > \n");
    scanf("%s", BMW.matricula);
    es_validaMat(BMW.matricula);
    printf("Indique su plaza > \n");
    scanf("%d",&BMW.plaza);
    es_validaPlaz(BMW.plaza);
    printf("Indique su tarifa (R/V) > \n");
    scanf(" %c",&BMW.tarifa);
    es_validaTar(BMW.tarifa);

}

