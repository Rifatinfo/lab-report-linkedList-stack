#include<stdio.h>
#include<stdlib.h>
struct Node *createLinkedList(int arr[], int size);
void insertAtBeginning(struct Node *head, int data);
void insertAtEnd(struct Node *head, int data);
void insertAtAnyPosition(struct Node *head , int position , int value);
struct Node *deleteNodeAtGivenPosition(struct Node *head ,int position);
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
  insertAtBeginning(head, 11);
  insertAtEnd(head, 100);
  insertAtAnyPosition(head, 1, 900);
  struct Node *newHead =  deleteNodeAtGivenPosition(head, 1);
  printList(newHead);
}

void printList(struct Node  *head){
   struct Node *current = head;
   while(current != NULL){
        printf("%d ->", current->data);
        current = current->next;
   }
   printf("NULL \n");
}

struct Node *deleteNodeAtGivenPosition(struct Node *head ,int position){
    if(head == NULL || position<0){
       printf("Invalid Position\n");
       return head;
    }
    struct Node *dummyHead = (struct Node *)malloc(sizeof(struct Node));
    dummyHead->next = head;
    struct Node *temp = dummyHead;
    int counter = 0;
    while (temp->next != NULL){
        counter++;
        if(counter == position){
            temp->next = temp->next->next;
            break;
        }else {
            temp = temp->next;
        } 
    }
    return dummyHead->next;
    
}

void insertAtBeginning(struct Node *head, int data){
   struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
   temp->data = data;
   temp->next = head;
 
   struct Node *newHead = head;
   struct Node *current = newHead;
   newHead = temp;
   printList(newHead);
}

void insertAtEnd(struct Node *head, int data){
    struct Node *current = head;
    // traverse and go to the of list
    while (current->next != NULL){
        current = current->next;
    }
    // create a new node with data 
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = data;
    temp->next = NULL;

    // insert 
    current->next = temp;
    printList(head);
}

void insertAtAnyPosition(struct Node *head , int position , int value){
   struct Node *temp = head;
   int counter = 0;
   while (temp != NULL){ 
        counter++;
     if(counter == position){
       // insert your node here 
       struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
       newNode->data = value;
       newNode->next = temp->next;
       temp->next = newNode;
     }
     temp = temp->next;
   }
    printList(head);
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