#include <stdio.h>

int main(){

   int i = 5, j[] = {1,2,3,4,5,6,7,8,9,10};

   char x = 'a', pal []= "texto en c";

   int *pi;

   char *pc;

   printf("Valor i:%d\nDireccion memoria i: %p \n", i, &i);

   //printf("Direccion pi: %p\n", &pi);

   pi = &i;

   printf("Valor de i: %d\n", *pi);
   printf("Direccion de i: %p\n", pi);

   pi = j;
   for(int i = 0; i < 10; i++){
       printf("Valores j: %d\nDireccion j: %p\n", *(pi+i), pi+i);
   }



    return 0;
}
