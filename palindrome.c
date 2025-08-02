
#include <stdio.h>
#include <string.h>
#include <ctype.h>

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


int isPalindrome(char str[]) {
    int len = strlen(str);
    int i, mid;

    
    char cleanStr[MAX];
    int j = 0;
    for (i = 0; i < len; i++) {
        if (isalnum(str[i])) {
            cleanStr[j++] = tolower(str[i]);
        }
    }
    cleanStr[j] = '\0';  
    len = j;             

    
    mid = len / 2;
    for (i = 0; i < mid; i++) {
        push(cleanStr[i]);
    }

    
    if (len % 2 != 0) {
        i++;
    }

    
    while (i < len) {
        char topChar = pop();
        if (topChar != cleanStr[i]) {
            return 0; 
        }
        i++;
    }

    return 1; 
}

int main() {
    char str[MAX];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    if (isPalindrome(str)) {
        printf("Palindrome \n");
    } else {
        printf("Not a palindrome \n");
    }

    return 0;
}
