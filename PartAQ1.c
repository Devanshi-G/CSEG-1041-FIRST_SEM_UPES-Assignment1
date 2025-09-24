/*To write a program to input n integers into an array and perform the following using loops:
(a) Find the largest and smallest number. [2 Marks]
(b) Calculate the average of all numbers. [2 Marks]
(c) Count how many numbers are even and how many are odd. [2 Marks]*/

#include <stdio.h>

int main() {
    int n, i;
    int arr[100];  // max size 100
    int smallest, largest;
    int evenCount = 0, oddCount = 0;
    long sum = 0;

    printf("Enter the number of elements to be put into the array: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize smallest and largest
    smallest = arr[0];
    largest = arr[0];

    // Processing the array
    for(i = 0; i < n; i++) {
        if(arr[i] < smallest) {
            smallest = arr[i];
        }
        if(arr[i] > largest) {
            largest = arr[i];
        }
        sum += arr[i];

        if(arr[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    // Calculate average
    float average = (float)sum / n;

    printf("Largest number: %d\n", largest);
    printf("Smallest number: %d\n", smallest);
    printf("Average: %.2f\n", average);
    printf("Even numbers count: %d\n", evenCount);
    printf("Odd numbers count: %d\n", oddCount);

    return 0;
}