#include <stdio.h>
#include <string.h>

char stack[50];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }

int main() {
    char str[] = "HELLO";
    for (int i = 0; i < strlen(str); i++) push(str[i]);
    for (int i = 0; i < strlen(str); i++) printf("%c", pop());
    return 0;
}