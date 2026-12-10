#include <stdio.h>

int temp_val(int tempC){
    if(tempC >= -100 && tempC <= 80){return 1;}
    else {return 0;}
}
int main(){
    int temp;
    printf("Introduce una temperatura en celsius > ");
    scanf("%d",&temp);
    if(temp_val(temp)){printf("\nLa temperatura introducida es valida\n");}
    else{printf("\nLa temperatura introducida es invalida\n");}
}