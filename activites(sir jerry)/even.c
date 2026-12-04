#include "stdio.h"

void main() {

    int Eleanor, Tugaya;
    printf("Enther an integer: ");
    scanf("%d", &Eleanor);

    Tugaya=Eleanor;
   
    if(Tugaya % 2 == 0) printf("%i is even", Eleanor);
    else printf("%i is odd", Eleanor);
}
