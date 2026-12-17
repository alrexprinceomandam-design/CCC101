// Name: Alrex Prince Omandam
// Section: B182.1

#include <stdio.h>

// Function prototypes
int linearSearch(const int a[], int n, int target);
void bubbleSort(int a[], int n);
void printArray(const int a[], int n);

int main() {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int n = 6;
    int target, index;

    // Print the original array
    printf("Original: ");
    printArray(data, n);

    // Ask the user for a target value
    printf("Enter a number to search: ");
    scanf("%d", &target);

    // Search for the target and print the result
    index = linearSearch(data, n, target);
    if (index != -1) {
        printf("Found %d at index %d\n", target, index);
    } else {
        printf("%d not found\n", target);
    }

    // Sort the array in ascending order
    bubbleSort(data, n);

    // Print the sorted array
    printf("Sorted: ");
    printArray(data, n);

    return 0;
}

// Returns the index of target in array a[], or -1 if not found
int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}

// Sorts array a[] in ascending order using bubble sort
void bubbleSort(int a[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            // Swap adjacent elements if they are out of order
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Prints the elements of array a[] separated by spaces
void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}