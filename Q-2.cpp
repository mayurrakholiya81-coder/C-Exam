#include <stdio.h>
#include <ctype.h> // Required for the tolower() function

// Function prototype
void countVowels(char *sentence, int *counts);

int main() {
    char sentence[200];
    // counts[0] for 'a', counts[1] for 'e', counts[2] for 'i', counts[3] for 'o', counts[4] for 'u'
    int counts[5] = {0}; 

    printf("Enter a sentence: \\n");
    // Use fgets to read the entire line including spaces, preventing buffer overflow
    fgets(sentence, sizeof(sentence), stdin);

    // Call the function to count vowels
    countVowels(sentence, counts);

    printf("\\nVowel counts:\\n");
    printf("a: %d\\n", counts[0]);
    printf("e: %d\\n", counts[1]);
    printf("i: %d\\n", counts[2]);
    printf("o: %d\\n", counts[3]);
    printf("u: %d\\n", counts[4]);

    return 0;
}

void countVowels(char *sentence, int *counts) {
    int i = 0;
    char ch;

    // Loop through each character of the string until the null terminator ('\\0')
    while (sentence[i] != '\\0') {
        ch = sentence[i];
        // Convert the character to lowercase to handle both cases with a single check
        ch = tolower(ch); 

        // Check if the character is a vowel and increment the corresponding counter
        switch (ch) {
            case 'a':
                counts[0]++;
                break;
            case 'e':
                counts[1]++;
                break;
            case 'i':
                counts[2]++;
                break;
            case 'o':
                counts[3]++;
                break;
            case 'u':
                counts[4]++;
                break;
            default:
                // If not a vowel, do nothing and continue
                break;
        }
        i++;
    }
}


