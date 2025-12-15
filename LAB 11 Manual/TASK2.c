#include <stdio.h>

struct Route {
    int routeID;
    int distance;
    float basePrice;
    char roadType;
};

int getCharge(char type) {
    if (type == 'H'){
        return 20;
    }else if (type == 'M'){
        return 30;
    }else{
        return 40; 
    }
}
float calculateCost(int distance, char type, float currentCost) {
    if (distance <= 0)
        return currentCost;

    return calculateCost(distance - 10, type, currentCost + getCharge(type));
}
int main() {
    struct Route r;
    float finalBill;

    printf("Enter Route ID: ");
    scanf("%d", &r.routeID);
    printf("Enter the distance (km): ");
    scanf("%d", &r.distance);
    printf("Enter the base price: ");
    scanf("%f", &r.basePrice);
    printf("Enter the road type (H/M/C): ");
    scanf(" %c", &r.roadType);

    finalBill = calculateCost(r.distance, r.roadType, r.basePrice);
    printf("\n-------- ROUTE COST SUMMARY --------\n");
    printf("Route ID: %d\n", r.routeID);
    printf("Distance: %d km\n", r.distance);
    printf("Road Type: %c\n", r.roadType);
    printf("Base Price: %.2f\n", r.basePrice);
    printf("Final bill is: %.2f\n", finalBill);

    return 0;
}


