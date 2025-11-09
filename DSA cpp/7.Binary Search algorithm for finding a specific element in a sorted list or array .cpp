#include <stdio.h>
int main() {
int n, a[100], key, low, high, mid, i;
printf("Enter number of elements (sorted): ");
if (scanf("%d", &n) != 1) return 0;
printf("Enter %d sorted elements:\n", n);
for (i = 0; i < n; i++) scanf("%d", &a[i]);
printf("Enter key to search: ");
scanf("%d", &key);
low = 0; high = n - 1;
while (low <= high) {
mid = (low + high) / 2;
if (a[mid] == key) {
printf("Found at index %d\n", mid);
return 0;
} else if (a[mid] < key) low = mid + 1;
else high = mid - 1;
}
printf("Not found\n");
return 0; }