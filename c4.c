#include <stdio.h>
#include <ctype.h>

void countVowelsAndConsonants(char *str, int *vowelCount, int *consonantCount) {
    *vowelCount = 0;
    *consonantCount = 0;

    while (*str != '\0') {  // Loop until end of string
        char ch = tolower(*str);  // Convert character to lowercase for easier comparison
        if ((ch >= 'a' && ch <= 'z')) {  // Check if it is an alphabet
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                (*vowelCount)++;  // Increment vowel count
            } else {
                (*consonantCount)++;  // Increment consonant count
            }
        }
        str++;  // Move to the next character
    }
}

int main() {
    char str[100];
    int vowels, consonants;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    countVowelsAndConsonants(str, &vowels, &consonants);  // Call function with pointers

    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);

    return 0;
}