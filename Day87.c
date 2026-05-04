/*Problem: Implement Binary Search Iterative - Implement the algorithm.

Input:
- First line: integer n
- Second line: n space-separated integers

Output:
- Print the sorted array or search result

Example:
Input:
5
64 34 25 12 22

Output:
12 22 25 34 64*/

#include <stdio.h>

// Simple sort (using insertion sort for preprocessing)
void sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Iterative Binary Search
int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1; // not found
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[100];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Sort array first
    sort(arr, n);

    // Print sorted array (as per example)
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    // If you want to search, uncomment below:
    /*
    int x;
    scanf("%d", &x);

    int result = binarySearch(arr, n, x);

    if (result != -1)
        printf("\nFOUND at index %d\n", result);
    else
        printf("\nNOT FOUND\n");
    */

    return 0;
}