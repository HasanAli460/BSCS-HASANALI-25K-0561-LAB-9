#include <stdio.h>

float shippingCalc(float amount, float weight) {
    float t_amount;

    if (amount > 100) 
    {
        printf("You get free shipping\n");
        t_amount = amount;
    }
     else if (weight < 2) 
     {
        t_amount = amount + 10;
    } 
    else if (weight >= 2 && weight <= 5) 
    {
        t_amount = amount + 15;
    } 
    else 
    {
        t_amount = amount + 20;
    }

    return t_amount;
}

int main() {
    float amount, weight;

    printf("Enter amount: ");
    scanf("%f", &amount);

    printf("Enter weight (kg): ");
    scanf("%f", &weight);

    float total = shippingCalc(amount, weight);

    printf("Total cost including shipping: $%.2f\n", total);

    return 0;
}
