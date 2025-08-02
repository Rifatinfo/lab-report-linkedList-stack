#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 1000


char stack[MAX];
int top = -1;


void push(char c) {
    if (top < MAX - 1) {
        stack[++top] = c;
    }
}

char pop() {
    if (top >= 0) {
        return stack[top--];
    }
    return '\0'; 
}

char peek() {
    if (top >= 0) {
        return stack[top];
    }
    return '\0';
}

int isMatchingPair(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

int isBalanced(const char *expr) {
    top = -1; 

    for (int i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];

        if (c == '(' || c == '[' || c == '{') {
            push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (top == -1) {
                return 0; 
            }

            char open = pop();
            if (!isMatchingPair(open, c)) {
                return 0;
            }
        }
    }

    return top == -1; 
}

int main() {
    char expr[MAX];

    printf("Enter expression: ");
    fgets(expr, sizeof(expr), stdin);
    expr[strcspn(expr, "\n")] = '\0'; 

    if (isBalanced(expr)) {
        printf("Balanced \n");
    } else {
        printf("Not Balanced \n");
    }

    return 0;
}
