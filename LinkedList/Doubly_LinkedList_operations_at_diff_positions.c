#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void display(struct Node* head) {
    if (head == NULL) {
        printf("Current List: Empty\n");
        return;
    }
    printf("Current List: ");
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void insertAtBeg(struct Node** head, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = *head;
    *head = newNode;
    printf("Inserted %d at the beginning\n", val);
}

void insertAtEnd(struct Node** head, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (*head == NULL) {
        *head = newNode;
    } else {
        struct Node* temp = *head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = newNode;
    }
    printf("Inserted %d at the end\n", val);
}

void insertAtK(struct Node** head, int val, int k) {
    if (k == 1) {
        insertAtBeg(head, val);
        return;
    }
    struct Node* temp = *head;
    for (int i = 1; temp != NULL && i < k - 1; i++) temp = temp->next;
    if (temp == NULL) return;
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = temp->next;
    temp->next = newNode;
    printf("Inserted %d at position %d\n", val, k);
}

void deleteAtBeg(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    int val = temp->data;
    *head = (*head)->next;
    free(temp);
    printf("Deleted %d from beginning\n", val);
}

void deleteAtEnd(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    if (temp->next == NULL) {
        int val = temp->data;
        free(temp);
        *head = NULL;
        printf("Deleted %d from end\n", val);
        return;
    }
    while (temp->next->next != NULL) temp = temp->next;
    int val = temp->next->data;
    free(temp->next);
    temp->next = NULL;
    printf("Deleted %d from end\n", val);
}

void deleteAtK(struct Node** head, int k) {
    if (*head == NULL) return;
    if (k == 1) {
        deleteAtBeg(head);
        return;
    }
    struct Node* temp = *head;
    for (int i = 1; temp != NULL && i < k - 1; i++) temp = temp->next;
    if (temp == NULL || temp->next == NULL) return;
    struct Node* toDelete = temp->next;
    int val = toDelete->data;
    temp->next = toDelete->next;
    free(toDelete);
    printf("Deleted %d from position %d\n", val, k);
}

int main() {
    struct Node* head = NULL;

    printf("--- INSERTION TESTS ---\n");
    insertAtBeg(&head, 10);
    insertAtEnd(&head, 30);
    insertAtK(&head, 20, 2);
    display(head);

    printf("\n--- DELETION TESTS ---\n");
    deleteAtBeg(&head);
    display(head);
    
    deleteAtK(&head, 2);
    display(head);
    
    deleteAtEnd(&head);
    display(head);
    printf("Lab 8b : Samriddhi Gautam : BIT28\n");
    return 0;
}