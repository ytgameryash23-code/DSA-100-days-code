// Problem: Write a program to find the maximum and minimum values present in a given array of integers.
#include <stdio.h>

int main() {
    int n;
    int a[100];

    // Read size of array
    scanf("%d", &n);

    // Read array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Initialize max and min
    int max = a[0];
    int min = a[0];

    // Find max and min
    for (int i = 1; i < n; i++) {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }

    // Print result
    printf("%d %d", max, min);

    return 0;
}