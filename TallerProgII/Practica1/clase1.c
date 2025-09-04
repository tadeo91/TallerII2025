#include <stdio.h>

void f(int * x){
    /* *x = 10;
    printf("%d \n", *x);
    */

}

int main (void){

    /*
      *int x = 7;
       f(&x);
       printf("%d \n", x);
*/

    int a;
    int *x;
    x = &a;  //x va a tener la direccion de a

    return 0;
}

