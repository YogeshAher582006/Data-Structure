#include <stdio.h>
 #define SIZE 100
 int stack[SIZE], top = -1;
 void push(int x) {
    if (top == SIZE - 1) { printf("Overflow\n"); return; }
    stack[++top] = x;
 }
 void pop() {
    if (top == -1) { printf("Underflow\n"); return; }
    printf("Popped: %d\n", stack[top--]);
 }
 void display() {
    if (top == -1) { printf("Stack is empty\n"); return; }
    printf("Stack:\n");
    for (int i = top; i >= 0; i--) printf("%d\n", stack[i]);
 }
 int main() {
    int ch, v;
    while (1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\nChoice: ");
        if (scanf("%d", &ch) != 1) return 0;
        if (ch == 1) { printf("Value: "); scanf("%d", &v); push(v); }
        else if (ch == 2) pop();
        else if (ch == 3) display();
        else break;
    }
    return 0;
 }