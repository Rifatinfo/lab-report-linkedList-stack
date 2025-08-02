#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void push(int value);
void pop();
void display();
void printList(struct Node *head);

struct Node *head = NULL;


int main() {
    push(1);
    push(2);
    push(3);
    push(4);
    pop();
    display();

    return 0;
}

void push(int value) {
    struct Node *newHead = (struct Node *)malloc(sizeof(struct Node));
    if (newHead == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newHead->data = value;
    newHead->next = head;
    head = newHead;
}

void pop() {
    struct Node *temp;
    if (head == NULL) {
        printf("Stack is Empty\n");
    } else {
        printf("Popped element = %d\n", head->data);
        temp = head;
        head = head->next;
        free(temp);
    }
}

void display() {
    printList(head);
}

void printList(struct Node *head) {
    struct Node *current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}
