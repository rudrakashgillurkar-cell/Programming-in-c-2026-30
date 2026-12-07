#include <stdio.h>
#include <string.h>

int main() {
	char src[100];  // Source string
	char dest[100]; // Destination string

    // Read the string including spaces up to 99 characters
    scanf("%99[^\n]", src);

    // Copy str to copied_str using the in-built strcpy() function
    strcpy(dest, src);


    
	// Print the copied string
	printf("%s\n", dest);
	
	return 0;
}

