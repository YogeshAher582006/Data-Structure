#include <stdio.h>
int main() {
int n, i, j, s;
printf("Enter n (rows for half diamond): ");
if (scanf("%d", &n) != 1) return 0;
/* Upper half */
for (i = 1; i <= n; i++) {
for (s = 0; s < n - i; s++) printf(" ");
for (j = 1; j <= i; j++) printf("%d ", j);
printf("\n");
}
/* Lower half */
for (i = n - 1; i >= 1; i--) {
for (s = 0; s < n - i; s++) printf(" ");
for (j = 1; j <= i; j++) printf("%d ", j);
printf("\n");
}
return 0;
}