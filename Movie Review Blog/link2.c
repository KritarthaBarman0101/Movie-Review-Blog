#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Insert at beginning
void insertAtBeginning(struct Node** head, int value) {
    // Allocate memory for new node
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    // Assign value and point to old head
    newNode->data = value;
    newNode->next = *head;
    
    // Move head to point to new node
    *head = newNode;
}

// Print the list
void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d → ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}


// Insert at end
void insertAtEnd(struct Node** head, int value) {
    // Create a new node
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    // If the list is empty, make newNode the head
    if (*head == NULL) {
        *head = newNode;
        return;
    }

    // Otherwise, find the last node
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    // Link last node to new node
    temp->next = newNode;
}

int main() {
    struct Node* head = NULL;

    // Insert at beginning
    insertAtBeginning(&head, 20);
    insertAtBeginning(&head, 10);

    // Insert at end
    insertAtEnd(&head, 40);
    insertAtEnd(&head, 30);
    insertAtEnd(&head, 50);

    printf("Linked List after insertions: ");
    printList(head);

    return 0;
}
