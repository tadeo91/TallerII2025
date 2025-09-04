#include <stdio.h>

int main(){

    int filas, columnas;

    printf("Ingrese un numero de filas: ");
    scanf("%d", &filas);

    printf("Ingrese un numero de columnas: ");
    scanf("%d", &columnas);

    int identidad[filas][columnas];

    for(int i = 0; i < filas; i++){
        for(int j = 0; j < columnas; j++){
            if(i == j){
                printf("1 ");
            }else{
                printf("0 ");
            }
        }
        printf("\n");
    }
    
    return 0;
}
