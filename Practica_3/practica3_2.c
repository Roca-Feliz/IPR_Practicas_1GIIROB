#include <stdio.h>

void mostrartemp(int t){
    printf("\nTemperatura introducida: %d C\n",t);
}

int temp_val(int tC){
    if(tC >= -100 && tC <= 80){return 1;}
    else {return 0;}
}

int main(){
    int t_act, t_min, t_max, t_tot;
    float ntemp;
    t_tot = 0;
    t_min = -100;
    t_max = 80;
    printf("Cuantas temperaturas deseas introducir? (Entre 1 y 10) > \n");
    scanf("%f", &ntemp);
    if(ntemp > 0 && ntemp < 10)
    {
        for(int i = 0; i < ntemp; i++)
        {
            printf("Introduce una temperatura (entre -100 y 80 C) > ");
            scanf("%d", &t_act);
            mostrartemp(t_act);
            if(temp_val(t_act)){
                t_tot += t_act;
                t_max = (t_act > t_max) ? t_act : t_max;
                t_min = (t_act < t_min) ? t_act : t_min;
            }
            else{printf("Temperatura introducida invalida, no se tendra en cuenta\n");}  
        }   //Fin con cada temp
        printf("La temperatura promedio es: %0.2f\n", t_tot/ntemp);
        if(t_tot/ntemp > 25){printf("La temperatura promedio es alta\n");}
        else{printf("La temperatura promedio es normal\n");}
    }   //Fin si es correcto el num de cantidades
    else{printf("La cantidad introducida no es valida, lo sentimos\n");}    
}   //Fin