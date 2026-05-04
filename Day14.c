// Problem: Write a program to check whether a given square matrix is an Identity Matrix. An identity matrix is a square matrix in which all diagonal elements are 1 and all non-diagonal elements are 0.
#include <stdio.h>

int main() {
    int n;
    int a[100][100];
    int isIdentity = 1;

    // Read order of matrix
    scanf("%d", &n);

    // Read matrix elements
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Check identity matrix condition
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && a[i][j] != 1) {
                isIdentity = 0;
                break;
            }
            if (i != j && a[i][j] != 0) {
                isIdentity = 0;
                break;
            }
        }
        if (!isIdentity)
            break;
    }

    // Print result
    if (isIdentity)
        printf("Identity Matrix");
    else
        printf("Not an Identity Matrix");

    return 0;
}