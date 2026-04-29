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
    struct Node* temp = head;
    printf("List Status: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(Back to Head: %d)\n", head->data);
}

void insertBeginning(struct Node** head, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;

    if (*head == NULL) {
        newNode->next = newNode;
        *head = newNode;
    } else {
        struct Node* temp = *head;
        while (temp->next != *head) temp = temp->next;
        
        newNode->next = *head;
        temp->next = newNode;
        *head = newNode;
    }
    printf("Action: Inserted %d at the beginning\n", val);
}

void insertEnd(struct Node** head, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;

    if (*head == NULL) {
        newNode->next = newNode;
        *head = newNode;
    } else {
        struct Node* temp = *head;
        while (temp->next != *head) temp = temp->next;
        
        temp->next = newNode;
        newNode->next = *head;
    }
    printf("Action: Inserted %d at the end\n", val);
}

void insertKth(struct Node** head, int val, int k) {
    if (k == 1) {
        insertBeginning(head, val);
        return;
    }
    struct Node* temp = *head;
    for (int i = 1; i < k - 1 && temp->next != *head; i++) {
        temp = temp->next;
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

    if (temp->next == *head) {
        free(temp);
        *head = NULL;
    } else {
        struct Node* last = *head;
        while (last->next != *head) last = last->next;
        
        *head = (*head)->next;
        last->next = *head;
        free(temp);
    }
    printf("Action: Deleted %d from start\n", val);
}

void deleteEnd(struct Node** head) {
    if (*head == NULL) return;

    struct Node* temp = *head;
    if (temp->next == *head) {
        int val = temp->data;
        free(temp);
        *head = NULL;
        printf("Action: Deleted %d from end\n", val);
        return;
    }

    struct Node* prev = NULL;
    while (temp->next != *head) {
        prev = temp;
        temp = temp->next;
    }
    int val = temp->data;
    prev->next = *head;
    free(temp);
    printf("Action: Deleted %d from end\n", val);
}

void deleteKth(struct Node** head, int k) {
    if (*head == NULL) return;
    if (k == 1) {
        deleteBeginning(head);
        return;
    }

    struct Node* temp = *head;
    struct Node* prev = NULL;
    for (int i = 1; i < k && temp->next != *head; i++) {
        prev = temp;
        temp = temp->next;
    }

    int val = temp->data;
    prev->next = temp->next;
    free(temp);
    printf("Action: Deleted %d from position %d\n", val, k);
}

int main() {
    struct Node* head = NULL;

    insertBeginning(&head, 10);
    insertEnd(&head, 30);
    insertKth(&head, 20, 2);
    display(head);

    deleteKth(&head, 2);
    display(head);

    deleteBeginning(&head);
    display(head);
     printf("Lab 8c : Samriddhi Gautam : BIT28\n");
    return 0;
}