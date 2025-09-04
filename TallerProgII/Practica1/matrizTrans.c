#include <stdio.h>

int main(){

    int original [3][4];

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            
            printf("Ingrese numeros enteros: ");
            scanf("%d", &original[i][j]);
        }
    }

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            printf("%d ", original[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", original[j][i]);
        }
        printf("\n");
    }


    return 0;
}
