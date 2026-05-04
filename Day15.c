// Problem: Given a matrix, calculate the sum of its primary diagonal elements. The primary diagonal consists of elements where row index equals column index.
#include <stdio.h>

int main() {
    int m, n;
    int a[100][100];
    int sum = 0;

    // Read number of rows and columns
    scanf("%d %d", &m, &n);

    // Read matrix elements
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Sum of primary diagonal elements
    for (int i = 0; i < m && i < n; i++) {
        sum += a[i][i];
    }

    // Print result
    printf("%d", sum);

    return 0;
}