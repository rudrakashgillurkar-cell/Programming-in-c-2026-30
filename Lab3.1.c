#include <stdio.h>
#include <math.h>

int main() {
    int n;

    // Prompt user for the number of values
    printf("Enter the number of values: ");
    scanf("%d", &n);

    float values[n];
    float sum = 0.0, mean, variance_sum = 0.0, variance, deviation;

    // Prompt user to enter values separated by spaces
    printf("Enter values : ");
    for (int i = 0; i < n; i++) {
        scanf("%f", &values[i]);
        sum += values[i];
    }

    // Calculate Mean
    mean = sum / n;

    // Calculate Variance using the formula: sum((x - mean)^2) / N
    for (int i = 0; i < n; i++) {
        variance_sum += pow(values[i] - mean, 2);
    }
    variance = variance_sum / n;

    // Calculate Standard Deviation using sqrt(variance)
    deviation = sqrt(variance);

    // Display outputs formatted to two decimal places
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);

    return 0;
}

