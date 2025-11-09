Code : 
#include <stdio.h>
 int main() {
    int n, a[100], i, j, min_idx, temp;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1) return 0;
    printf("Enter elements:\n");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++)
            if (a[j] < a[min_idx]) min_idx = j;
        temp = a[i]; a[i] = a[min_idx]; a[min_idx] = temp;
    }
    printf("Sorted array:\n");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
 }