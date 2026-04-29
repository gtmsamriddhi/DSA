#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void display(struct Node* head) {
    if (head == NULL) {
        printf("List Status: Empty\n");
        return;
    }
    printf("List Status: ");
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void insertBeginning(struct Node** head, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = *head;
    *head = newNode;
    printf("Action: Inserted %d at the start\n", val);
}

void insertEnd(struct Node** head, int val) {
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
    printf("Action: Inserted %d at the end\n", val);
}

void insertKth(struct Node** head, int val, int k) {
    if (k == 1) {
        insertBeginning(head, val);
        return;
    }
    struct Node* temp = *head;
    for (int i = 1; i < k - 1 && temp != NULL; i++) temp = temp->next;
    if (temp == NULL) {
        printf("Action: Position %d is out of bounds\n", k);
        return;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = temp->next;
    temp->next = newNode;
    printf("Action: Inserted %d at position %d\n", val, k);
}

void deleteBeginning(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    int val = temp->data;
    *head = (*head)->next;
    free(temp);
    printf("Action: Deleted %d from start\n", val);
}

void deleteEnd(struct Node** head) {
    if (*head == NULL) return;
    struct Node* temp = *head;
    if (temp->next == NULL) {
        int val = temp->data;
        free(temp);
        *head = NULL;
        printf("Action: Deleted %d (the only node) from end\n", val);
        return;
    }
    while (temp->next->next != NULL) temp = temp->next;
    int val = temp->next->data;
    free(temp->next);
    temp->next = NULL;
    printf("Action: Deleted %d from end\n", val);
}

void deleteKth(struct Node** head, int k) {
    if (*head == NULL) return;
    if (k == 1) {
        deleteBeginning(head);
        return;
    }
    struct Node* temp = *head;
    for (int i = 1; temp != NULL && i < k - 1; i++) temp = temp->next;
    if (temp == NULL || temp->next == NULL) {
        printf("Action: Position %d does not exist\n", k);
        return;
    }
    struct Node* toDelete = temp->next;
    int val = toDelete->data;
    temp->next = toDelete->next;
    free(toDelete);
    printf("Action: Deleted %d from position %d\n", val, k);
}

int main() {
    struct Node* head = NULL;

    printf("--- INSERTION PHASE ---\n");
    insertBeginning(&head, 10); // [10]
    insertEnd(&head, 30);       // [10, 30]
    insertKth(&head, 20, 2);    // [10, 20, 30]
    display(head);

    printf("\n--- DELETION PHASE ---\n");
    deleteKth(&head, 2);        // Removes 20
    display(head);

    deleteBeginning(&head);     // Removes 10
    display(head);

    deleteEnd(&head);           // Removes 30
    display(head);
     printf("Lab 8a : Samriddhi Gautam : BIT28\n");
    return 0;
}