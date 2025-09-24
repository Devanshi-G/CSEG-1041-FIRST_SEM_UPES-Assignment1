/*Write a program to input 10 integers (range 0–9). Store them in an array. Then, using a
switch-case, print the frequency of each digit.*/

#include <stdio.h>

int main() {
    int digits[10];
    int frequency[10] = {0}; // Stores count of digits 0-9

    printf("Enter 10 integers between 0 and 9:\n");
    for (int idx = 0; idx < 10; idx++) {
        scanf("%d", &digits[idx]);
        if (digits[idx] < 0 || digits[idx] > 9) {
            printf("Error: Only digits 0 through 9 are allowed.\n");
            return 1;
        }
    }

    // Counting frequencies using switch-case
    for (int i = 0; i < 10; i++) {
        switch (digits[i]) {
            case 0: frequency[0]++; break;
            case 1: frequency[1]++; break;
            case 2: frequency[2]++; break;
            case 3: frequency[3]++; break;
            case 4: frequency[4]++; break;
            case 5: frequency[5]++; break;
            case 6: frequency[6]++; break;
            case 7: frequency[7]++; break;
            case 8: frequency[8]++; break;
            case 9: frequency[9]++; break;
            default:
                // This default won't be reached because of input validation
                break;
        }
    }

    printf("\nDigit frequencies:\n");
    for (int j = 0; j < 10; j++) {
        if (frequency[j] > 0) {
            printf("Digit %d: %d times\n", j, frequency[j]);
        }
    }

    return 0;
}