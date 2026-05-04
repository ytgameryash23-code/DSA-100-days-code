// Problem: Given an array of integers, rotate the array to the right by k positions.
#include <stdio.h>

int main() {
    int n, k;
    int a[100], temp[100];

    // Read size of array
    scanf("%d", &n);

    // Read array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Read number of rotations
    scanf("%d", &k);

    // Handle case where k > n
    k = k % n;

    // Store last k elements in temp
    for (int i = 0; i < k; i++) {
        temp[i] = a[n - k + i];
    }

    // Shift remaining elements to the right
    for (int i = n - 1; i >= k; i--) {
        a[i] = a[i - k];
    }

    // Copy temp elements to beginning
    for (int i = 0; i < k; i++) {
        a[i] = temp[i];
    }

    // Print rotated array
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}