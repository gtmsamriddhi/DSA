#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

// Display list
void display(struct Node* head) {
    printf("List: ");
    while (head != NULL) {
        printf("%d <-> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Insert at beginning
void insertAtBeg(struct Node** head, int val) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = *head;

    if (*head != NULL)
        (*head)->prev = newNode;

    *head = newNode;
}

// Insert at end
void insertAtEnd(struct Node** head, int val) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;

    if (*head == NULL) {
        newNode->prev = NULL;
        *head = newNode;
        return;
    }

    struct Node* temp = *head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

// Insert at kth position
void insertAtK(struct Node** head, int val, int k) {
    if (k == 1) {
        insertAtBeg(head, val);
        return;
    }

    struct Node* temp = *head;
    for (int i = 1; temp != NULL && i < k - 1; i++)
        temp = temp->next;

    if (temp == NULL) return;

    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;
}

// Delete at beginning
void deleteAtBeg(struct Node** head) {
    if (*head == NULL) return;

    struct Node* temp = *head;
    *head = temp->next;

    if (*head != NULL)
        (*head)->prev = NULL;

    free(temp);
}

// Delete at end
void deleteAtEnd(struct Node** head) {
    if (*head == NULL) return;

    struct Node* temp = *head;

    if (temp->next == NULL) {
        free(temp);
        *head = NULL;
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;
    free(temp);
}

// Delete at kth position
void deleteAtK(struct Node** head, int k) {
    if (*head == NULL) return;

    if (k == 1) {
        deleteAtBeg(head);
        return;
    }

    struct Node* temp = *head;
    for (int i = 1; temp != NULL && i < k; i++)
        temp = temp->next;

    if (temp == NULL) return;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
}

// Main function
int main() {
    struct Node* head = NULL;

    insertAtBeg(&head, 10);
    insertAtEnd(&head, 30);
    insertAtK(&head, 20, 2);
    display(head);

    deleteAtBeg(&head);
    display(head);

    deleteAtK(&head, 2);
    display(head);

    deleteAtEnd(&head);
    display(head);

    return 0;
}