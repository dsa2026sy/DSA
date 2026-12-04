#include <stdio.h>
#include <ctype.h>

int stack[50], top = -1;

void push(int val) { stack[++top] = val; }
int pop() { return stack[top--]; }

int main() {
    char postfix[] = "231*+9-";
    for (int i = 0; postfix[i] != '\0'; i++) {
        char c = postfix[i];
        if (isdigit(c)) push(c - '0');
        else {
            int b = pop();
            int a = pop();
            if (c == '+') push(a + b);
            else if (c == '-') push(a - b);
            else if (c == '*') push(a * b);
            else if (c == '/') push(a / b);
        }
    }
    printf("Result: %d\n", pop());
    return 0;
}