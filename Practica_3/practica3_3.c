#include <stdio.h>

void mostrartemp(int t){
    printf("\nTemperatura introducida: %d C\n",t);
}

int temp_val(int tC){
    if(tC >= -100 && tC <= 80){return 1;}
    else {return 0;}
}

float a_F(float tC){
    float tF = tC * 9/5 + 32;
    return tF;
}

float a_K (float tC){
    float tK = tC + 273.15;
    return tK;
}

float a_R(float tC){
    float tR = (tC + 273.15) * 9/5;
    return tR;
}

int main(){
    float temp;
    int elec;
    printf("Introduce una temperatura en Celsius para convertir (Entre -100 y 80 C) > \n");
    scanf("%f", &temp);
    if(temp_val(temp)){
        do{
            mostrartemp(temp);
            printf("Selecciona conversion:\n");
            printf("1 Fahrenheit\n");
            printf("2 Kelvin\n");
            printf("3 Rankine\n");
            printf("4 Salir\n");
            scanf("%d",&elec);
             switch(elec){
                case 1: printf("%0.2f C = %0.2f F", temp, a_F(temp)); break;
                case 2: printf("%0.2f C = %0.2f K", temp, a_K(temp)); break;
                case 3: printf("%0.2f C = %0.2f R", temp, a_R(temp)); break;
                case 4: printf("Has decidido salir, ten un buen dia\n"); break;
                default: printf("Opcion introducida no valida, intentalo de nuevo\n");
            }
        }while (elec != 4);
    }
    else{printf("La temperatura introducida no es valida, lo siento\n");}
}