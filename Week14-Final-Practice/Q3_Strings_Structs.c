//* TUGAYA, ELEANOR C. *//
//* SECTION: B182 *//
//* CCC101 *//

#include <stdio.h>
#include <string.h>

// Create a structure for names and scores
struct Tugaya {
    char name[30];
    int score;
};

int main() {
     // Store the names and scores
    struct Tugaya list[4] = {
        {"Pulot", 88},
        {"Padecio", 92},
        {"Batonghinog", 79},
        {"Sultan", 95}
    };

    int i;
    int highest = 0;
    char searchName[30];

     // Display the names, letters, and scores
    for (i = 0; i < 4; i++) {
        printf("%d. %s (%lu letters) - %d\n",
               i + 1, list[i].name,
               (unsigned long)strlen(list[i].name),
               list[i].score);
    }

    // Find the highest score
    for (i = 1; i < 4; i++) {
        if (list[i].score > list[highest].score) {
            highest = i;
        }
    }

    // Display the top scorer
    printf("Top scorer: %s with %d\n",
           list[highest].name,
           list[highest].score);

    // Ask the user to enter a name
    printf("Enter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);

    // Remove the newline character
    searchName[strcspn(searchName, "\n")] = '\0';

    int found = 0;

    // Search for the entered name
    for (i = 0; i < 4; i++) {
        if (strcmp(searchName, list[i].name) == 0) {
            printf("%s is on the list, score %d\n",
                   list[i].name, list[i].score);
            found = 1;
            break;
        }
    }

    // Display if the name is found or not
    if (found == 0) {
        printf("%s not found\n", searchName);
    }

    return 0;
}
