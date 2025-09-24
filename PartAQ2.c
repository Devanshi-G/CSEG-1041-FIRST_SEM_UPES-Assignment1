/* To write a program to input n integers in an array. 
Ask the user for a number and check if it exists in the array using the ternary operator. 
Print "Found" or "Not Found". */

#include <stdio.h>

int main() {
    int totalItems, index;
    int isPresent = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &totalItems);

    int elements[totalItems];

    printf("Enter %d integers:\n", totalItems);
    index = 0;
    while (index < totalItems) {
        scanf("%d", &elements[index]);
        index++;
    }

    int targetValue;
    printf("Enter the number to search: ");
    scanf("%d", &targetValue);

    for (index = 0; index < totalItems; index++) {
        if (elements[index] == targetValue) {
            isPresent = 1;
            break;
        }
    }

    if (isPresent) {
        puts("Found");
    } else {
        puts("Not Found");
    }

    return 0;
}