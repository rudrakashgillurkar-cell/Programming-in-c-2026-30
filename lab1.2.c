#include<stdio.h>
int main() {
	int a, b;
      printf("Enter numbers: ");
	scanf("%d %d", &a, &b);

	printf("%s\n", (a > 0 && b > 0) ?
    "Both are positive" : "Both are not positive");

	printf((a == 5 || b == 5) ?
	"%d or %d = 5\n" : "%d,%d != 5\n", a, b);

	printf("%d %s 10\n", a, !(a > 10) ? "<=" : ">");

	return 0;
}