/*Problem: Given intervals, merge all overlapping ones.
Sort first, then compare with previous.*/

#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

typedef struct {
    int start, end;
} Interval;

// Sort by start time
int cmp(const void *a, const void *b) {
    Interval *x = (Interval *)a;
    Interval *y = (Interval *)b;
    return x->start - y->start;
}

int main() {
    int n;
    scanf("%d", &n);

    Interval arr[MAX];

    for (int i = 0; i < n; i++)
        scanf("%d %d", &arr[i].start, &arr[i].end);

    // Step 1: Sort intervals
    qsort(arr, n, sizeof(Interval), cmp);

    Interval result[MAX];
    int k = 0;

    // Step 2: Merge
    result[k++] = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i].start <= result[k - 1].end) {
            // Merge
            if (arr[i].end > result[k - 1].end)
                result[k - 1].end = arr[i].end;
        } else {
            result[k++] = arr[i];
        }
    }

    // Output merged intervals
    for (int i = 0; i < k; i++) {
        printf("%d %d\n", result[i].start, result[i].end);
    }

    return 0;
}