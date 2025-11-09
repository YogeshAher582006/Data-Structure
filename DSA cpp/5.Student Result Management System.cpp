#include <stdio.h>
 #include <string.h>
 #define MAX 100
 typedef struct {
    int roll;
    char name[50];
    float marks;
 } Student;
 int main() {
    Student arr[MAX];
    int n = 0, choice, i, r;
    printf("Student Result Management\n");
    while (1) {
         printf("\n1.Create  2.Search  3.Display  4.Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 0;
        if (choice == 1) {
            if (n >= MAX) { printf("Storage full\n"); continue; }
            printf("Enter roll name marks: ");
            scanf("%d %49s %f", &arr[n].roll, arr[n].name, &arr[n].marks);
            n++;
        } else if (choice == 2) {
            printf("Enter roll to search: ");
            scanf("%d", &r);
            for (i = 0; i < n; i++) {
                if (arr[i].roll == r) {
                    printf("Found: %d %s %.2f\n", arr[i].roll, arr[i].name, arr[i].marks);
                    break;
                }
            }
            if (i == n) printf("Not found\n");
        } else if (choice == 3) {
            printf("All records:\n");
            for (i = 0; i < n; i++)
                printf("%d %s %.2f\n", arr[i].roll, arr[i].name, arr[i].marks);
        } else break;
    }
    return 0; }