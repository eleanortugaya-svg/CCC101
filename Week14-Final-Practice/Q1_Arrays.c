//* TUGAYA, ELEANOR C. *//
//* SECTION: B182 *//
//* CCC101 *//

#include <stdio.h>

#define SIZE 6

int main() {
    int scores[SIZE];
    int sum = 0;
    int highest, lowest;
    int highIndex = 0, lowIndex = 0;
    int count = 0;
    double average;

    // Ask the user to enter 6 scores
    printf("Enter 6 scores: ");

    // Input scores and calculate the total sum
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

    // Calculate the average
    average = (double)sum / SIZE;

    // Set the first score as the initial highest and lowest
    highest = scores[0];
    lowest = scores[0];

    // Find the highest and lowest scores and their indexes
    for (int i = 1; i < SIZE; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
            highIndex = i;
        }

        if (scores[i] < lowest) {
            lowest = scores[i];
            lowIndex = i;
        }
    }

    
    // Count the scores that are above the average
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > average) {
            count++;
        }
    }

    // Display the results
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", count);

    return 0;
}
