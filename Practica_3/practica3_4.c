#include <stdio.h>

void mostrartemp(int t){
    printf("\nTemperatura introducida: %d C\n",t);
}

int temp_val(int tC){
    if(tC >= -100 && tC <= 80){return 1;}
    else {return 0;}
}

int main(){
    float t_act, t_min = 0.0, t_max = 0.0;
    while(t_act!= 999){
        printf("Introduce una temperatura (999 para salir) > ");
        scanf("%f",&t_act);
        mostrartemp(t_act);
        if(t_act != 999 && temp_val(t_act)){
            t_max = (t_act > t_max) ? t_act : t_max;
            t_min = (t_act < t_min) ? t_act : t_min;
        }
        else if(t_act != 999 && !temp_val(t_act)){
            printf("Esta temperatura no es valida, prueba otra vez\n");
        }
    } 
    printf("De todas las temperaturas introducidas la mayor fue: %0.2f C\n", t_max);
    printf("De todas las temperaturas introducidas la menor fue: %0.2f C\n", t_min);
    return 0;
}