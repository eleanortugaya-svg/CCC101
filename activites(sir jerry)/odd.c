#include "stdio.h"

void main() {

    int Eleanor, Tugaya;
    printf("Enther an integer: ");
    scanf("%i", &Eleanor);

    Tugaya=Eleanor;

    while (Tugaya > 0) {
        Tugaya = Tugaya -2;
    }    
   
    if(Tugaya == 0) printf("%i is even", Eleanor);
    else printf("%i is odd", Eleanor);
}
