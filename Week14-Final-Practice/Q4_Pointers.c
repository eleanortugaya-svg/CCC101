//* TUGAYA, ELEANOR C. *//
//* SECTION: B182 *//
//* CCC101 *//

#include <stdio.h>

// Swap the values using pointers
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    // Ask the user to enter two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Display the original values
    printf("Before: x=%d y=%d\n", x, y);

    // Swap the two numbers
    swap(&x, &y);

    // Display the swapped values
    printf("After:  x=%d y=%d\n", x, y);

    // Display the memory address of x
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}
