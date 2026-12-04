#include "stdio.h"

int maximum(int Eleanor[]) {
    int max = Eleanor[0];

    for (int i=0; i < 10; i++) {
        if (Eleanor[i] > max)
            max = Eleanor[i];
    }
    return max;
}
    int minimum(int Tugaya[]) {
    int min = Tugaya[0];

   for (int i=0; i < 10; i++) {
        if (Tugaya[i] < min)
            min = Tugaya[i];
    }
    return min;
}

    int main() {

        int Eleanor[10] = {1,2,3,4,5,6,7,8,9,10};
        int Tugaya[10] = {1,2,3,4,-5,6,7,8,9,10};
        printf("The max is %i\n", maximum(Eleanor));
        printf("The min is %i\n", minimum(Tugaya));
    }