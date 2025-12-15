#include <stdio.h>

struct cust {
    char name[50];
    int meterID;
    int units;
    float final_bill;
};

float calculateBill(int units){
    if (units <= 0)
        return 0;
    if (units <= 100)
        return units * 0.05;
    if (units <= 300)
        return (100 * 0.05) + (units - 100) * 0.1;
    return (100 * 0.05) + (200 * 0.1) + (units - 300) * 0.15;
}

int main() {
    struct cust c;
    printf("Enter customer name: ");
    scanf("%s", c.name);
    printf("Enter meter ID: ");
    scanf("%d", &c.meterID);
    printf("Enter units consumed: ");
    scanf("%d", &c.units);

    c.final_bill = calculateBill(c.units);
    printf("\n------ Electricity Bill ------\n");
    printf("Customer Name: %s\n", c.name);
    printf("Meter ID: %d\n", c.meterID);
    printf("Units Used: %d\n", c.units);
    printf("Total Bill: Rs %.2f\n", c.final_bill);

    return 0;
}


