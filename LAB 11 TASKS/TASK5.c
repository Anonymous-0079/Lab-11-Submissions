#include <stdio.h>
#include <math.h>

struct File {
    char fileName[50];
    float originalSize;     
    float reductionRate;    
};
float compressFile(float prevSize, float rate, int rounds) {
    if (rounds == 0)
        return prevSize; // Base case

    float reduction = ceil(prevSize * rate);
    float newSize = prevSize - reduction;
    if (newSize < 0) newSize = 0; // avoid negative size
    printf("Round %d: Reduced by %.0f MB, New Size = %.0f MB\n",rounds, reduction, newSize);

    return compressFile(newSize, rate, rounds - 1);
}
int main() {
    struct File F;
    int k;
    printf("Enter File Name: ");
    scanf("%s", F.fileName);
    printf("Enter Original File Size (MB): ");
    scanf("%f", &F.originalSize);
    printf("Enter Reduction Rate (e.g., 0.15 for 15%%): ");
    scanf("%f", &F.reductionRate);
    printf("Enter number of compression rounds: ");
    scanf("%d", &k);
    float finalSize = compressFile(F.originalSize, F.reductionRate, k);
    printf("\nFinal File Size after %d rounds = %.2f MB\n", k, finalSize);

    return 0;
}

