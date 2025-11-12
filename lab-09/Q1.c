#include <stdio.h>

float processTransaction(float *remainingLimit, float t_amount) {
    if (t_amount <= *remainingLimit) {
        *remainingLimit -= t_amount;
        printf("APPROVED\n");
    } else {
        printf("DECLINED\n");
    }
    return *remainingLimit;
}

int main() {
    float limit = 5000.0;
    float t_amount;

    printf("Enter transaction amount: ");
    scanf("%f", &t_amount);

    float newLimit = processTransaction(&limit, t_amount);

    printf("Remaining limit: $%.2f\n", newLimit);

    return 0;
}
