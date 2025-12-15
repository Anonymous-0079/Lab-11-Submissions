#include <stdio.h>

struct Patient {
    char name[50];
    int age;
    int healthScore;   
};
struct DailyReport {
    int day;
    int scoreChange;  
};
int computeHealth(struct DailyReport reports[], int currentIndex, int totalDays, int currentScore) {
    // Base case: all days processed
    if (currentIndex == totalDays)
        return currentScore;
    int updatedScore = currentScore + reports[currentIndex].scoreChange;
    printf("Day %d: Change = %+d, Updated Score = %d\n",
           reports[currentIndex].day,
           reports[currentIndex].scoreChange,
           updatedScore);
    // Recursive call for next day
    return computeHealth(reports, currentIndex + 1, totalDays, updatedScore);
}
int main() {
    struct Patient P;
    int n, i;
    printf("Enter Patient Name: ");
    scanf("%s", P.name);
    printf("Enter Age: ");
    scanf("%d", &P.age);
    printf("Enter Initial Health Score: ");
    scanf("%d", &P.healthScore);
    printf("Enter number of days to monitor: ");
    scanf("%d", &n);
    struct DailyReport reports[n];
    // Daily Reports 
    for (i = 0; i < n; i++) {
        reports[i].day = i + 1;
        printf("Day %d score change: ", i + 1);
        scanf("%d", &reports[i].scoreChange);
    }
    int finalScore = computeHealth(reports, 0, n, P.healthScore);
    printf("\nFinal Health Score after %d days = %d\n", n, finalScore);

    return 0;
}
