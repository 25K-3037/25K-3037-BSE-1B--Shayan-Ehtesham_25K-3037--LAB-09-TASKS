#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int *ptr = arr;       // pointer to the start of the array
    int *ptr2;

    printf("=== Pointer Array Operations ===\n");

    printf("1. *ptr: %d\n", *ptr);            // value at start ? 10
    printf("2. *(ptr + 3): %d\n", *(ptr + 3)); // value 3 elements ahead ? 40
    printf("3. ptr[2]: %d\n", ptr[2]);         // array indexing through pointer ? 30

    ptr = ptr + 4; // move pointer 4 steps forward (now points to arr[4])
    printf("4. After ptr + 4: %d\n", *ptr);    // should print 50

    printf("5. ptr[1]: %d\n", ptr[1]);         // ptr now points to arr[4]; ptr[1] = arr[5] = 60

    ptr2 = &arr[5]; // ptr2 points to arr[5] (value 60)
    printf("6. *ptr2: %d\n", *ptr2);           // prints 60
    printf("7. ptr2[-2]: %d\n", ptr2[-2]);     // two steps before arr[5] ? arr[3] = 40

    return 0;
}

