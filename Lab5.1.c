#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int n ) {
   if (n <= 1) {
        return 0; // Numbers less than or equal to 1 are not prime
    }
    
    int limit = (int)sqrt(n);
    for (int i = 2; i <= limit; i++) {
        if (n % i == 0) {
            return 0; // Divisible by a number other than 1 and itself
        }
    }
    return 1;
}

// Function to check if a number is an Armstrong number
int is_armstrong(int n ) {
 if (n < 0) {
        return 0; // Negative numbers are not Armstrong numbers
    }
    if (n == 0) {
        return 1; // 0 is a 1-digit Armstrong number (0^1 = 0)
    }

    // Calculate the number of digits using log10()
    int digits = (int)log10(n) + 1;
    int temp = n;
    int sum = 0;

    while (temp > 0) {
        int remainder = temp % 10;
        // Use round() with pow() to prevent floating-point truncation issues
        sum += (int)round(pow(remainder, digits));
        temp /= 10;
    }

    return (sum == n);
	
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
