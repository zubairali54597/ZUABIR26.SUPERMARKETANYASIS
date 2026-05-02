#include <stdio.h>
#include <string.h>

struct Product {
    char name[50];
    int quantity;
    float price;
};

int main() {
    struct Product p[100];
    int n = 0, choice;
    float totalSales = 0;

    while (1) {
        printf("\n--- Super Market Analysis ---\n");
        printf("1. Add Product\n");
        printf("2. Display Products\n");
        printf("3. Total Sales\n");
        printf("4. Highest Price Product\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter product name: ");
            scanf("%s", p[n].name);
            printf("Enter quantity: ");
            scanf("%d", &p[n].quantity);
            printf("Enter price: ");
            scanf("%f", &p[n].price);
            n++;
        }

        else if (choice == 2) {
            printf("\nProducts List:\n");
            for (int i = 0; i < n; i++) {
                printf("%d. %s | Qty: %d | Price: %.2f\n",
                i+1, p[i].name, p[i].quantity, p[i].price);
            }
        }

        else if (choice == 3) {
            totalSales = 0;
            for (int i = 0; i < n; i++) {
                totalSales += p[i].quantity * p[i].price;
            }
            printf("Total Sales = %.2f\n", totalSales);
        }

        else if (choice == 4) {
            if (n == 0) {
                printf("No products available\n");
                continue;
            }

            int maxIndex = 0;
            for (int i = 1; i < n; i++) {
                if (p[i].price > p[maxIndex].price) {
                    maxIndex = i;
                }
            }

            printf("Highest Price Product: %s (%.2f)\n",
            p[maxIndex].name, p[maxIndex].price);
        }

        else if (choice == 5) {
            printf("Exiting...\n");
            break;
        }

        else {
            printf("Invalid choice\n");
        }
    }

    return 0;
}