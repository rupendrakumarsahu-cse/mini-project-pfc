#include <stdio.h>

int main()
 {
    int balance = 10000;   // Initial balance
    int withdraw;


    printf("----- ATM Withdrawal Simulation -----\n");
    printf("Current Balance: ₹%d\n", balance);

    // Ask user to enter withdrawal amount

    printf("Enter withdrawal amount: ");
    scanf("%d", &withdraw);

    // Check if amount is valid

    if (withdraw <= 0) {
        printf("Invalid amount! Please enter a positive value.\n");
    }
    // Check for sufficient balance

    else if (withdraw > balance) {
        printf("Insufficient balance!\n");
    }
    // Perform withdrawal

    else {
        balance = balance - withdraw;
        printf("Withdrawal successful!\n");
        printf("Updated Balance: ₹%d\n", balance);
    }

    return 0;
}