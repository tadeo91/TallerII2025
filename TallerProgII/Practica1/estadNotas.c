#include <stdio.h>
#define MAX_ALUMNOS 100
#define MAX_ASIGNATURAS 10

int main(void){

    int alumnos;
    int asignaturas;

    do{
      printf("Ingrese cantidad de alumnos: ");
      scanf("%d", &alumnos);

      printf("Ingrese cantidad de asignaturas: ");
      scanf("%d", &asignaturas);
    }while(alumnos > MAX_ALUMNOS || asignaturas > MAX_ASIGNATURAS || alumnos < 1 || asignaturas < 1);

    float calificaciones[MAX_ALUMNOS][MAX_ASIGNATURAS];

    for(int i = 0; i < alumnos; i++){
        for(int j = 0; j < asignaturas; j++){
           do{
            printf("Alumno %d, Asignatura %d: ", i+1, j+1);
            scanf("%f", &calificaciones[i][j]);
           }while(calificaciones[i][j] < 0 || calificaciones[i][j] > 10);

        }
    }

    return 0;
}
