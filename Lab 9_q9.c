#include <stdio.h>

int main() {
    int a = 100, b = 200, c = 300;
    int *p1, *p2, *p3;

    // Step 1: assign pointers
    p1 = &a;
    p2 = &b;
    p3 = &c;

    // Step 2: swap pointers as described
    int *temp;
    temp = p1;
    p1 = p2;    // p1 now points where p2 was (b)
    p2 = p3;    // p2 now points where p3 was (c)
    p3 = temp;  // p3 now points where p1 was (a)

    // Step 3: modify values through these new pointers
    *p1 += 50;   // b = b + 50 = 250
    *p2 -= 100;  // c = c - 100 = 200
    *p3 *= 2;    // a = a * 2 = 200

    // Step 4: reassign pointers again
    p1 = &c;     // p1 ? c
    p2 = &a;     // p2 ? a
    p3 = &b;     // p3 ? b

    // Step 5: more operations through pointers
    *p1 += 10;   // c = 200 + 10 = 210
    *p2 -= 20;   // a = 200 - 20 = 180
    *p3 *= 3;    // b = 250 * 3 = 750

    // Step 6: print final values
    printf("Final values:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    return 0;
}

