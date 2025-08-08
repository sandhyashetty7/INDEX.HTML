#include <stdio.h>
#include <stdlib.h>

// Define the node structure
struct Node {
    int data;
    struct Node* next;
};

// Head pointer
struct Node* head = NULL;

// Create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Insert at the beginning
void insertAtBeginning(int data) {
    struct Node* newNode = createNode(data);
    newNode->next = head;
    head = newNode;
}

// Traverse and print the list
void traverse() {
    if (head == NULL)
    {
        printf("List is Empty");
    }
    else
    {
        struct Node* temp = head;
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
    
}

// Delete from the beginning
void deleteFromBeginning() {
    if (head == NULL) 
    {
        printf("List is Empty");
    }
    else
    {
        struct Node* temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    insertAtBeginning(30);
    insertAtBeginning(20);
    insertAtBeginning(10);

    printf("Linked List:\n");
    traverse();

    deleteFromBeginning();
    printf("After deleting first node:\n");
    traverse();

    return 0;
}