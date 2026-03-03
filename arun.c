#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void insertBegin(struct Node** head, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

struct Node* reverseList(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* curr = head;
    struct Node* nextNode;

    while (curr != NULL) {
        nextNode = curr->next; 
        curr->next = prev;     
        prev = curr;           
        curr = nextNode;       
    }
    return prev;  // New head
}

void display(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main() {
    int N, value;
    scanf("%d", &N);

    struct Node* head = NULL;

    for (int i = 0; i < N; i++) {
        scanf("%d", &value);
        insertBegin(&head, value);
    }

    display(head);
    printf("\n");

    head = reverseList(head);

    display(head);

    return 0;
}