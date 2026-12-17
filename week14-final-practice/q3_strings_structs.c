// Name: Alrex Prince Omandam
// Section: B182.1

#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int score;
};

int main() {
    struct Student list[3] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };

    int topIndex = 0;
    char searchName[30];
    int found = 0;

    // Print each student with name length and find the top scorer
    for (int i = 0; i < 3; i++) {
        printf("%d. %s (%zu letters) - %d\n", i + 1, list[i].name, strlen(list[i].name), list[i].score);
        if (list[i].score > list[topIndex].score) {
            topIndex = i;
        }
    }

    // Print the student with the highest score
    printf("Top scorer: %s with %d\n", list[topIndex].name, list[topIndex].score);

    // Read a name from the user and remove the trailing newline
    printf("Enter a name to search: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    // Search for the name in the list using strcmp
    for (int i = 0; i < 3; i++) {
        if (strcmp(list[i].name, searchName) == 0) {
            printf("%s is on the list, score %d\n", list[i].name, list[i].score);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("%s not found\n", searchName);
    }

    return 0;
}