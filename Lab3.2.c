#include <stdio.h>

int main() {
    int n;

    // Read the number of elements
    if (scanf("%d", &n) != 1) return 0;

    int arr[n];
    int positive_sum = 0;
    int negative_sum = 0;

    // Read n space-separated integers and compute the sums
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0) {
            positive_sum += arr[i];
        } else if (arr[i] < 0) {
            negative_sum += arr[i];
        }
    }

    // Output the results on separate lines with newline characters
    printf("%d\n", positive_sum);
    printf("%d\n", negative_sum);

    return 0;
}

