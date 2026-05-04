// Problem: Given an array of integers, count the number of subarrays whose sum is equal to zero.
#include <stdio.h>

int main() {
    int n;
    int arr[100];
    int count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Brute force approach (O(n^2))
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += arr[j];
            if (sum == 0) {
                count++;
            }
        }
    }

    printf("%d", count);

    return 0;
}