#include <stdio.h>

struct Loan {
    char customerName[50];
    float loanAmount;
    float interestRate;  
    int months;
};
void simulateRepayment(float currentAmount, float interestRate, float installment, int month) {
    if (currentAmount <= 0) {
        printf("Loan fully repaid!\n");
        return;
    }
    float interest = currentAmount * interestRate;
    float newAmount = currentAmount - installment + interest;

    if (newAmount < 0) newAmount = 0; // avoids negative loan
    printf("Month %d: Remaining Loan = %.2f\n", month, newAmount);
    simulateRepayment(newAmount, interestRate, installment, month + 1);
}
void inputLoan(struct Loan *L) {
    printf("Enter Customer Name: ");
    scanf("%s", L->customerName);
    printf("Enter Loan Amount: ");
    scanf("%f", &L->loanAmount);
    printf("Enter Monthly Interest Rate (e.g., 0.02): ");
    scanf("%f", &L->interestRate);
    printf("Enter Monthly Installment: ");
    scanf("%d", &L->months);  // stores installment temporarily in months field
}
int main() {
    struct Loan L;
    float installment;
    printf("\n--- Enter Loan Details ---\n");
    printf("Name: ");
    scanf("%s", L.customerName);
    printf("Loan Amount: ");
    scanf("%f", &L.loanAmount);
    printf("Monthly Interest Rate (0.02 = 2%%): ");
    scanf("%f", &L.interestRate);
    printf("Enter Monthly Installment: ");
    scanf("%f", &installment);
    printf("Customer: %s\n", L.customerName);
    // Start recursion from month 1
    simulateRepayment(L.loanAmount, L.interestRate, installment, 1);

    return 0;
}
