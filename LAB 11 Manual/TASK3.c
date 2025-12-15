#include <stdio.h>

struct Category {
    char categoryName[50];
    char department[50];
};
struct Product {
    char productName[50];
    int expiryDays;
    struct Category cat;
};
void checkExpiry(struct Product p[], int index, int total, int limitDays) {
    if (index == total){
        return;
    }    
    if (p[index].expiryDays <= limitDays) {
        printf("\nALERT: Product '%s' in category '%s' (Department: %s) expires in %d days!\n",
               p[index].productName,
               p[index].cat.categoryName,
               p[index].cat.department,
               p[index].expiryDays);
    }
    checkExpiry(p, index + 1, total, limitDays);
}
int main() {
    int n, N, i;
    printf("Enter number of products: ");
    scanf("%d", &n);

    struct Product p[100];
    for (i = 0; i < n; i++) {
        printf("\n--- Product %d ---\n", i + 1);
        printf("Product Name: ");
        scanf("%s", p[i].productName);
        printf("Expiry Days: ");
        scanf("%d", &p[i].expiryDays);
        printf("Category Name: ");
        scanf("%s", p[i].cat.categoryName);
        printf("Department: ");
        scanf("%s", p[i].cat.department);
    }

    printf("\nEnter alert threshold (days): ");
    scanf("%d", &N);
    printf("\n--- EXPIRY ALERTS ---\n");
    checkExpiry(p, 0, n, N);
    return 0;
}


