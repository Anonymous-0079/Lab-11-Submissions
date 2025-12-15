#include <stdio.h>

struct WeatherData {
    char cityName[40];
    float baseTemp;
    float coolingFactor;
};
float simulateTemperature(float prevTemp, float coolingFactor, int day) {
    if (day == 0)
        return prevTemp;   // Base case

    int variation;
    printf("Enter temperature variation for Day %d: ", day);
    scanf("%d", &variation);
    float newTemp = prevTemp + variation - coolingFactor;
    printf("Day %d: Variation = %+d, New Temp = %.2f°C\n",day, variation, newTemp);

    return simulateTemperature(newTemp, coolingFactor, day - 1);
}
int main() {
    struct WeatherData W;
    int days;
    printf("Enter City Name: ");
    scanf("%s", W.cityName);
    printf("Enter Base Temperature: ");
    scanf("%f", &W.baseTemp);
    printf("Enter Cooling Factor: ");
    scanf("%f", &W.coolingFactor);
    printf("Enter number of days to simulate: ");
    scanf("%d", &days);
    float finalTemp = simulateTemperature(W.baseTemp, W.coolingFactor, days);
    printf("\nFinal Temperature after %d days = %.2fC\n", days, finalTemp);

    return 0;
}

