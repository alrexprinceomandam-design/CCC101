// Name: Alrex Prince Omandam
// Section: B182.1

#include <stdio.h>

#define SIZE 6

int main() {
    int scores[SIZE];
    int sum = 0;
    float average;
    int highest, highestIndex;
    int lowest, lowestIndex;
    int aboveAverage = 0;

    // Read 6 scores and compute the sum
    printf("Enter 6 scores: ");
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

    // Calculate average with decimal precision
    average = (float)sum / SIZE;

    // Initialize highest and lowest to the first element
    highest = scores[0];
    highestIndex = 0;
    lowest = scores[0];
    lowestIndex = 0;

    // Find highest and lowest scores along with their indices
    for (int i = 1; i < SIZE; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
            highestIndex = i;
        }
        if (scores[i] < lowest) {
            lowest = scores[i];
            lowestIndex = i;
        }
    }

    // Count scores above the average
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > average) {
            aboveAverage++;
        }
    }

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highestIndex);
    printf("Lowest: %d at index %d\n", lowest, lowestIndex);
    printf("Scores above average: %d\n", aboveAverage);

    return 0;
}