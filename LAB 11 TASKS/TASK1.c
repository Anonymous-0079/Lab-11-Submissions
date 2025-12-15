#include <stdio.h>
#include <math.h>

struct Building {
    int ID;
    int initialHeight;
    float growthRate;
};
int computeHeight(int prevHeight, float growthRate, int day) {
    if (day == 0)
        return prevHeight;   // Base case: Day 0 height

    int increment = floor(prevHeight * growthRate);
    int newHeight = prevHeight + increment;

    return computeHeight(newHeight, growthRate, day - 1);
}
void updateBuilding(struct Building *b) {
    printf("Enter Building ID: ");
    scanf("%d", &b->ID);
    printf("Enter Initial Height: ");
    scanf("%d", &b->initialHeight);
    printf("Enter Growth Rate (e.g., 0.05): ");
    scanf("%f", &b->growthRate);
}
int main() {
    struct Building b;
    int n;
    updateBuilding(&b);
    printf("\nEnter number of days to simulate: ");
    scanf("%d", &n);
    int finalHeight = computeHeight(b.initialHeight, b.growthRate, n);
    printf("\n--- Building Growth Simulation ---\n");
    printf("Building ID: %d\n", b.ID);
    printf("Initial Height: %d\n", b.initialHeight);
    printf("Growth Rate: %.3f\n", b.growthRate);
    printf("Height after %d days = %d units\n", n, finalHeight);

    return 0;
}
