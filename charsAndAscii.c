#include <stdio.h>

int main() {
    char letter;

    printf("Enter a lowercase letter (a-z): ");
    scanf(" %c", &letter); // Space before %c skips any leftover newline characters

    if (letter >= 'a' && letter <= 'z') {
        char uppercase = letter - 32;
        /* (a) 97 - (A) 65 = 32.
        The difference (32) is constant between 
           lowercase and uppercase in the Latin alphabet */
        printf("The uppercase version is: %C\n", uppercase);
        
        // print ASCII values
        printf("ASCII value: %d (lower) -> %d (upper)\n", letter, uppercase);
    } 
    else {
        printf("Error: That's not a lowercase letter.\n");
    }

    return 0;
}