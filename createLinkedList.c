#include<stdio.h>
#include<stdlib.h>
struct Node *createLinkedList(int arr[], int size);
void printList(struct Node  *head);

struct Node {
    int data;
    struct Node *next;
};

int main(){
  int arr[] = {12,34,56,78,89,90};
  struct Node *head = NULL;
  head = createLinkedList(arr, 6);
  printList(head);
}


void printList(struct Node  *head){
   struct Node *current = head;
   while(current != NULL){
        printf("%d ->", current->data);
        current = current->next;
   }
   printf("NULL \n");
}

struct Node *createLinkedList(int arr[], int size){
    struct Node *head = NULL, *temp = NULL , *current = NULL;
    for(int i = 0 ; i < size ; i++){
        temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = arr[i];
        temp->next=NULL;

        if(head == NULL){
           head = temp;
           current = temp;
        } else{
            current->next = temp;
            current = current->next;
        }
    }
    return head;
}