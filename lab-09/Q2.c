#include <stdio.h>

float calcAverage(int arr[], int n) {
    int sum = 0;
    int countAbove40 = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
        if (arr[i] >= 40) {
            countAbove40++;
        }
    }

    float avg = sum / n;
    printf("Average marks: %.2f\n", avg);

    if (avg >= 50 && countAbove40 == n) {
        printf("PASS\n");
    } else if (avg >= 50 && countAbove40 < n) {
        printf("FAIL due to a subject below 40\n");
    } else if (avg < 50 && countAbove40 == n) {
        printf("FAIL due to average below 50\n");
    } else {
        printf("FAIL due to average below 50 and a subject below 40\n");
    }

    return avg;
}

int main() {
    int marks[3];

    printf("Enter the marks of 3 subjects: ");
    for (int i = 0; i < 3; i++) {
        scanf("%d", &marks[i]);
    }

    float avg = calcAverage(marks, 3);

    return 0;
}
