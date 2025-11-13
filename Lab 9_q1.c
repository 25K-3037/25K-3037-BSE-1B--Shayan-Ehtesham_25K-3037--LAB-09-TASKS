#include <stdio.h>

// Function to process a transaction
float processTransaction(float remainingLimit, float transactionAmount) {
    if (transactionAmount <= remainingLimit) {
        remainingLimit -= transactionAmount;
        printf("Transaction APPROVED.\n");
        printf("New remaining limit: $%.2f\n", remainingLimit);
    } else {
        printf("Transaction DECLINED! Amount exceeds limit.\n");
        printf("Remaining limit unchanged: $%.2f\n", remainingLimit);
    }
    return remainingLimit;
}

int main() {
    float remainingLimit = 5000.0;  // daily limit
    float transactionAmount;

    printf("Enter transaction amount: $");
    scanf("%f", &transactionAmount);

    // Process transaction and update remaining limit
    remainingLimit = processTransaction(remainingLimit, transactionAmount);

    return 0;
}

