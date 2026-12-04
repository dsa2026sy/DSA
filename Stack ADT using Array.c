#include <stdio.h>
#define MAX 5

int stack[MAX], top = -1;

void push(int val) {
    if (top == MAX - 1) printf("Overflow\n");
    else stack[++top] = val;
}

void pop() {
    if (top == -1) printf("Underflow\n");
    else printf("Popped: %d\n", stack[top--]);
}

void peek() {
    if (top == -1) printf("Empty\n");
    else printf("Top: %d\n", stack[top]);
}

void display() {
    for (int i = top; i >= 0; i--) printf("%d ", stack[i]);
    printf("\n");
}

int main() {
    push(10); push(20); push(30);
    display();
    peek();
    pop();
    display();
    return 0;
}