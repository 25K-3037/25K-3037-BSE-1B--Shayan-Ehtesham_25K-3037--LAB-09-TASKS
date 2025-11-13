#include <stdio.h>

// Function to check academic standing
float checkStanding(float m1, float m2, float m3) {
    float avg = (m1 + m2 + m3) / 3;  // calculate average

    printf("Average Marks: %.2f\n", avg);

    if (avg >= 50 && m1 >= 40 && m2 >= 40 && m3 >= 40) {
        printf("Result: PASS ?\n");
    } 
    else {
        printf("Result: FAIL ?\n");

        // Give reasons for failure
        if (avg < 50)
            printf("Reason: Average below 50.\n");

        if (m1 < 40)
            printf("Reason: Subject 1 below 40.\n");

        if (m2 < 40)
            printf("Reason: Subject 2 below 40.\n");

        if (m3 < 40)
            printf("Reason: Subject 3 below 40.\n");
    }

    return avg;  // returning average
}

int main() {
    float s1, s2, s3;

    printf("Enter marks for 3 subjects (0 - 100):\n");
    printf("Subject 1: ");
    scanf("%f", &s1);
    printf("Subject 2: ");
    scanf("%f", &s2);
    printf("Subject 3: ");
    scanf("%f", &s3);

    checkStanding(s1, s2, s3);  // function call

    return 0;
}

