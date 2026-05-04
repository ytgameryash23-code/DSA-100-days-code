/*Problem Statement
Given an array of integers containing both positive and negative values, find the length of the longest contiguous subarray whose sum is equal to zero.

Input Format
An integer array arr[].

Output Format
Print the length of the longest subarray with sum equal to zero.

Sample Input
15 -2 2 -8 1 7 10 23

Sample Output
5

Explanation
The subarray [-2, 2, -8, 1, 7] has a sum of 0 and is the longest such subarray.*/

#include <stdio.h>

#define MAX 1000

// Simple hash map using arrays
int main() {
    int arr[MAX];
    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int sum = 0, maxLen = 0;

    // Hash map (sum -> index)
    int hash[20001];
    
    for (int i = 0; i < 20001; i++)
        hash[i] = -2;  // -2 means not visited

    int offset = 10000; // to handle negative sums

    for (int i = 0; i < n; i++) {
        sum += arr[i];

        // Case 1: sum = 0
        if (sum == 0) {
            maxLen = i + 1;
        }

        // Case 2: sum seen before
        if (hash[sum + offset] != -2) {
            int prevIndex = hash[sum + offset];
            int len = i - prevIndex;
            if (len > maxLen)
                maxLen = len;
        } else {
            // store first occurrence
            hash[sum + offset] = i;
        }
    }

    printf("%d\n", maxLen);

    return 0;
}