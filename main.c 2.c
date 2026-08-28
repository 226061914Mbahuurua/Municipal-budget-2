#include <stdio.h>

int main(void) {
    double revenue;
    double expenses;
    double balance;

    // 1. Display Header Title
    printf("==========\n");
    printf("  MUNICIPAL BUDGET CALCULATOR  \n");
    printf("==============\n\n");

    // 2. Prompt user for Revenue and Expenses
    printf("Enter Total Revenue: ");
    scanf("%lf", &revenue);

    printf("Enter Total Expenses: ");
    scanf("%lf", &expenses);

    // 3. Calculate Financial Balance
    balance = revenue - expenses;

    // 4. Display Formatted Output (2 decimal places)
    printf("\n------------\n");
    printf("Revenue  : %.2f\n", revenue);
    printf("Expenses : %.2f\n", expenses);
    printf("Balance  : %.2f\n", balance);
    printf("--------\n");

    return 0;
}