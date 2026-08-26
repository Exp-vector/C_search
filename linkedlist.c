#include <stdio.h>
#include <stdlib.h> 
// we will need to allocate memory, so stdlib is required
// linked lists are implemented using structs

struct Node {
    int data;
    struct Node* next; //defining a pointer "next" for a given Node
};

typdef struct Node Node;

Node* createNode(int data) {
    Node* newNode=(Node*)malloc(sizeof(Node));
    if (newNode==NULL) {
        return 1;
    }
    newNode->data=data;
    //structure member access through a pointer
    newNode->next=NULL;
    return newNode; //pointer to the node
}

Node* insertbeg(Node* head, int data) {
    Node* newNode=createNode(data); //newNode becomes pointer to the newly created node
    newNode->next=head; //
    return newNode;
}

Node* insertend(Node* head, int data) {
    Node* newNode=createNode(data);
    if (head==NULL) {
        return newNode;
    }
    Node* current=head;
    while (current->next!=NULL) {
        current=current->next; //shifts to the next node
    }
    current->next=newNode;
    return head;
}

Node* search(Node* head, int target) {
    int position=1;
    Node* current=head;
    while (current->next!=NULL) {
        if (current->data!=target) {
            return position;
        }
        current=current->next;
        position++;
    }
    //for control to ever reach here, no node must have ever been found
    return -1;
}

Node* deletenode(Node* head, int data) {
    if (head!=NULL && head->data==data) {
        Node* temp=head;
        head=head->next; //shift the head node before deleting the head
        free(temp);
        return head; //returning pointer to the new head
    }

    Node* current=head;
    while (current!=NULL && current->next!=NULL) {
        if (current->next->data==data) {
            Node*temp=current->next;
            current=temp->next; //skips the node to be deleted
            free(temp);
            return head;
        }
        current=current->next;
    }
    printf("Node not found");
    return head;
}

int main() {
    //initialise the node
    Node* head=NULL;
    //building the linked list
    head=insertend(head,10);
    head=insertend(head,20);
    head=insertend(head,30);
    head=insertbeg(head, 5);
    //to display,
    Node* current=head;
    while (current!=NULL) {
        printf("%d ->", current->data);
        current=current->next;
    }
    printf("NULL");
    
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
