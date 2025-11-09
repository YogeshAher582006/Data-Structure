#include <stdio.h>
#define SIZE 100
 
 
 int queue[SIZE], front = 0, rear = -1;
 void enqueue(int x) {
    if (rear == SIZE - 1) { printf("Overflow\n"); return; }
    queue[++rear] = x;
 }
 void display() {
    if (front > rear) { printf("Queue is empty\n"); return; }
    printf("Queue elements:\n");
    for (int i = front; i <= rear; i++) printf("%d ", queue[i]);
    printf("\n");
 }
 int main() {
    int ch, v;
    while (1) {
        printf("\n1.Enqueue 2.Display 3.Exit\nChoice: ");
        if (scanf("%d", &ch) != 1) return 0;
        if (ch == 1) { printf("Value: "); scanf("%d", &v); enqueue(v); }
        else if (ch == 2) display();
        else break;
    }
    return 0;
 }