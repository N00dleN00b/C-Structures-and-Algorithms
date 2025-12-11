#include "linked_list.h"
#include <stdlib.h>
#include <stdio.h>

struct Node* create_node(int value) {
    // Function to create a new node
    // TODO: Implement this function
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->value = value;
    node->next = NULL;
    return node;
}

void insert_node(struct Node** head, struct Node* new_node) {
    // Function to insert a new node at the end of the linked list
    // TODO: Implement this function
    if (*head == NULL) {
       *head = new_node;
    } else {
        //get node to pull current
        struct Node* current = *head;
        while (current->next != NULL) {
           current = current->next;
        }
        current->next = new_node;
    }
}

void print_list(struct Node* head) {
    // Function to print all the values in the linked list
    // TODO: Implement this function
    struct Node* current = head;
    //get the node current value
    while (current != NULL) {
       printf("%d ", current->value);
       current = current->next;
   }
   printf("\n");
}

void free_list(struct Node** head) {
    // Function to free all the memory allocated for the linked list
    // TODO: Implement this function
    struct Node* current = *head;
    while (current != NULL) {
        //structure nides 
       struct Node* temp = current;
       current = current->next;
       free(temp);
   }
   *head = NULL;
}