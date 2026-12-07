#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string

    // Read the first string from the user, removing the trailing newline if present
    if (scanf("%99s", str1) != 1) return 0;
    
    // Read the second string from the user
    if (scanf("%99s", str2) != 1) return 0;

    // Concatenate string b to the end of string a
    strcat(str1, str2);

   
    
    
    

    
    
    
    

	// Print the concatenated result
	printf("%s\n", str1);
	
	return 0;
}
