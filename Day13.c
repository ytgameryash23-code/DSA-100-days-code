// Problem: You are given a rectangular matrix of integers. Starting from the outer boundary, traverse the matrix in a clockwise manner and continue moving inward layer by layer until all elements are visited.
#include <stdio.h>

int main() {
    int r, c;
    int a[100][100];

    // Read rows and columns
    scanf("%d %d", &r, &c);

    // Read matrix elements
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int top = 0, bottom = r - 1;
    int left = 0, right = c - 1;

    // Spiral traversal
    while (top <= bottom && left <= right) {

        // Top row (left to right)
        for (int j = left; j <= right; j++)
            printf("%d ", a[top][j]);
        top++;

        // Right column (top to bottom)
        for (int i = top; i <= bottom; i++)
            printf("%d ", a[i][right]);
        right--;

        // Bottom row (right to left)
        if (top <= bottom) {
            for (int j = right; j >= left; j--)
                printf("%d ", a[bottom][j]);
            bottom--;
        }

        // Left column (bottom to top)
        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                printf("%d ", a[i][left]);
            left++;
        }
    }

    return 0;
}