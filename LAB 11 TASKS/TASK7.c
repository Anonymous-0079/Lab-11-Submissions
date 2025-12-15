#include <stdio.h>

int maxTip(int tips[], int index, int n) {
    if (index >= n)
        return 0;

    // Take this stop and skip next stop
    int take = tips[index] + maxTip(tips, index + 2, n);
    // Skip this stop
    int skip = maxTip(tips, index + 1, n);
    // Compare take and skip
    if (take > skip)
        return take;
    else
        return skip;
}

int main() {
    int n;
    printf("Enter number of delivery stops: ");
    scanf("%d", &n);
    int tips[n];
    printf("Enter tip amount for each stop:\n");
    for (int i = 0; i < n; i++) {
        printf("Tip for stop %d: ", i + 1);
        scanf("%d", &tips[i]);
    }
    int result = maxTip(tips, 0, n);
    printf("\nMaximum Tip the Rider Can Collect = %d\n", result);

    return 0;
}


