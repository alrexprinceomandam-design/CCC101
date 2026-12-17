// Name: Alrex Prince Omandam
// Section: B182.1

#include <stdio.h>

// Function prototype
void swap(int *a, int *b);

int main() {
    int x, y;

    // Read two integers from the user
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Print values before swapping
    printf("Before: x=%d y=%d\n", x, y);

    // Pass the addresses of x and y to swap their values
    swap(&x, &y);

    // Print values after swapping and display the memory address of x
    printf("After:  x=%d y=%d\n", x, y);
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}

// Swaps the values pointed to by a and b using a temporary variable
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}