#include <stdio.h>

int main() {
    int rows = 5;

    // Outer loop controls the number of rows
    for (int i = 1; i <= rows; i++) {
        // First inner loop prints leading spaces
        for (int space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        // Second inner loop prints stars (1, 3, 5, 7, 9...)
        for (int k = 1; k <= (2 * i - 1); k++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
