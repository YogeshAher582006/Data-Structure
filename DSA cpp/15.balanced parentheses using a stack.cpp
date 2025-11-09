 #include <stdio.h>
 #include <string.h>
 #define SIZE 100
 char st[SIZE]; int top = -1;
 void push(char c) { st[++top] = c; }
 char pop() { return st[top--]; }
 int match(char a, char b) {

 return (a=='(' && b==')') || (a=='{' && b=='}') || (a=='[' && b==']');
 }
 int main() {
 char expr[SIZE];
 printf("Enter expression: ");
 if (scanf("%99s", expr) != 1) return 0;
 for (int i = 0; expr[i]; i++) {
 if (expr[i]=='('||expr[i]=='{'||expr[i]=='[') push(expr[i]);
 else if (expr[i]==')'||expr[i]=='}'||expr[i]==']') {
 if (top == -1 || !match(pop(), expr[i])) {
 printf("Not Balanced\n"); return 0;
 }
 }
 }
 if (top == -1) printf("Balanced\n"); else printf("Not Balanced\n");
 return 0;
 }