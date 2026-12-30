#include <stdio.h>

struct car {
    int carId;
    char model[50];
    float ratePerDay;
};

float calculateTotalCost(struct car c, int days) {
    return c.ratePerDay * days;
}

int main() {
    struct car cars[3];
    int days, i;

    for (i = 0; i < 3; i++) {
        printf("\nEnter details for Car %d:\n", i + 1);
        printf("Car ID: ");
        scanf("%d", &cars[i].carId);
        printf("Model: ");
        scanf(" %[^\n]", cars[i].model); // Reads model names with spaces
        printf("Rental Rate per Day: ");
        scanf("%f", &cars[i].ratePerDay);
    }

    printf("\nEnter number of rental days: ");
    scanf("%d", &days);

    printf("\n--- Car Rental Summary (%d Days) ---\n", days);
    for (i = 0; i < 3; i++) {
        float totalCost = calculateTotalCost(cars[i], days);
        printf("Car ID: %d | Model: %s | Rate/Day: %.2f | Total Cost: %.2f\n",
               cars[i].carId, cars[i].model, cars[i].ratePerDay, totalCost);
    }

    return 0;
}
