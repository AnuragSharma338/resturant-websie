#include <stdio.h>
#include <stdlib.h>

// Define the structure correctly
struct node {
    int data;
    struct node *next;
};

// Function to traverse and print the linked list
void LinkedListTraversal(struct node *ptr) {
    while (ptr != NULL) {
        printf("Element: %d\n", ptr->data);  // Corrected 'Data' to 'data'
        ptr = ptr->next;
    }
}

// Function to delete the first node of the linked list
struct node *deleteFirst(struct node *head) {
    if (head == NULL) {
        return NULL; // Handle the case where the list is already empty
    }
    struct node *ptr = head;
    head = head->next;
    free(ptr); // Free the memory of the deleted node
    return head;
}

int main() {
    // Allocate memory for nodes
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *second = (struct node *)malloc(sizeof(struct node)); // Fixed struct name
    struct node *third = (struct node *)malloc(sizeof(struct node));
    struct node *fourth = (struct node *)malloc(sizeof(struct node));

    // Assign values and link nodes
    head->data = 4;
    head->next = second;
    second->data = 3;
    second->next = third;
    third->data = 8;
    third->next = fourth;
    fourth->data = 11;
    fourth->next = NULL;

    printf("Linked list before deletion:\n");
    LinkedListTraversal(head); // Added missing function call

    // Delete the first node
    head = deleteFirst(head);

    printf("Linked list after deletion:\n");
    LinkedListTraversal(head);

    return 0;
}
