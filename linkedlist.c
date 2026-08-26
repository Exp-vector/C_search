#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

typedef struct Node Node;

Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

Node* insertAtBeginning(Node* head, int data) {
    Node* newNode = createNode(data);
    newNode->next = head;
    return newNode;
}

Node* insertAtEnd(Node* head, int data) {
    Node* newNode = createNode(data);
    if (head == NULL) {
        return newNode;
    }
    Node* current = head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
    return head;
}

void display(Node* head) {
    Node* current = head;
    printf("Linked List: ");
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

int search(Node* head, int target) {
    Node* current = head;
    int position = 1;
    while (current != NULL) {
        if (current->data == target) {
            return position;
        }
        current = current->next;
        position++;
    }
    return -1;
}

Node* deleteNode(Node* head, int data) {
    if (head != NULL && head->data == data) {
        Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    Node* current = head;
    while (current != NULL && current->next != NULL) {
        if (current->next->data == data) {
            Node* temp = current->next;
            current->next = temp->next;
            free(temp);
            return head;
        }
        current = current->next;
    }
    printf("Element not found!\n");
    return head;
}

int main() {
    Node* head = NULL;
    
    // Build a linked list
    head = insertAtEnd(head, 10);
    head = insertAtEnd(head, 20);
    head = insertAtEnd(head, 30);
    head = insertAtBeginning(head, 5);
    
    display(head);  // Output: Linked List: 5 -> 10 -> 20 -> 30 -> NULL
    
    // Search
    int pos = search(head, 20);
    if (pos != -1) {
        printf("Element 20 found at position %d\n", pos);
    }
    
    // Delete
    head = deleteNode(head, 20);
    display(head);  // Output: Linked List: 5 -> 10 -> 30 -> NULL
    
    // Delete head
    head = deleteNode(head, 5);
    display(head);  // Output: Linked List: 10 -> 30 -> NULL
    
    return 0;
}