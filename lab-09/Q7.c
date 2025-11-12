#include <stdio.h>

float rentalCost(int rdays, float km) {
    float base = rdays * 40;
    float extra = 0;

    float allowedKm = rdays * 100;
    if (km > allowedKm) {
        extra = (km - allowedKm) * 0.25;
    }

    float total = base + extra;

    if (rdays >= 7) {
        total = total * 0.90;
    }

    return total;
}

int main() {
    int days;
    float km, cost;

    printf("Enter number of rental days: ");
    scanf("%d", &days);

    printf("Enter kilometers driven: ");
    scanf("%f", &km);

    cost = rentalCost(days, km);

    printf("Total rental cost: $%.2f\n", cost);

    return 0;
}
