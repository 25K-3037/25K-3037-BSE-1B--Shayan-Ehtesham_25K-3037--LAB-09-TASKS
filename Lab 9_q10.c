#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];  // pointer to the first element
    int *ptr2 = &grid[1][0]; // pointer to the beginning of second row
    int *endPtr;              // pointer for last element
    int i;                    // declare loop variable outside (for old compilers)

    printf("=== Pointer Grid Operations ===\n");

    // 1. Access elements using the first pointer
    printf("1. *ptr: %d\n", *ptr);            // 1
    printf("2. *(ptr + 5): %d\n", *(ptr + 5)); // 6
    printf("3. *(ptr + 10): %d\n", *(ptr + 10)); // 11

    // 2. Access elements using the second pointer with positive/negative indexing
    printf("4. *ptr2: %d\n", *ptr2);           // 5
    printf("5. ptr2[2]: %d\n", ptr2[2]);       // 7
    printf("6. ptr2[-2]: %d\n", ptr2[-2]);     // 3

    // 3. Scan all elements to find numbers divisible by 3
    printf("7. Numbers divisible by 3: ");
    for (i = 0; i < 12; i++) {                 // declare i outside
        if (*(ptr + i) % 3 == 0) {
            printf("%d ", *(ptr + i));
        }
    }
    printf("\n");

    // 4. Access the last element
    endPtr = &grid[0][0] + 11;  // last element (index 11)
    printf("8. Last element: %d\n", *endPtr);

    return 0;
}

