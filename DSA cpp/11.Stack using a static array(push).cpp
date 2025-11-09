#include <stdio.h>
 #define SIZE 100
 Overflow?
 push
 Display
 int stack[SIZE], top = -1;
 void push(int x) {
    if (top == SIZE - 1) { printf("Overflow\n"); return; }
    stack[++top] = x;
 }
 void display() {
    if (top == -1) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom):\n");
    for (int i = top; i >= 0; i--) printf("%d\n", stack[i]);
 }
 int main() {
    int choice, val;
    while (1) {
        printf("\n1.Push 2.Display 3.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) return 0;
        if (choice == 1) { printf("Value: "); scanf("%d", &val); push(val); }
        else if (choice == 2) display();
        else break;
    }
    return 0;
 }