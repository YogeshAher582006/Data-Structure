#include <stdio.h>
int main() 
{ int n, a[100], key, i;
printf("Enter number of elements: "); 
if (scanf("%d", &n) != 1) 
return 0; 
printf("Enter elements:\n"); 
for (i = 0; i < n; i++) 
scanf("%d", &a[i]); 
printf("Enter key to search: ");
scanf("%d", &key); 
for (i = 0; i < n; i++) 
{ 
if (a[i] == key)
{
printf("Found at index %d\n", i); return 0;
 } 
} 
printf("Not found\n"); return 0;
}