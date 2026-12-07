#include <stdio.h>

int main() {
int n;

    // Read the size of the square matrix
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int matrix[n][n];

    // Read the matrix elements row-wise
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Print the transpose of the matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", matrix[j][i]);
            if (j < n - 1) {
                printf(" ");
            }
        }
        printf(" \n");
    }


	return 0;
}
