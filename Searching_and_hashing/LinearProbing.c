#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void init() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert(int key) {
    int index = key % SIZE;
    int start = index;
    int collision = 0;

    while (hashTable[index] != -1) {
        if (collision == 0) {
            printf("Collision occurred for key %d at index %d\n", key, index);
        }
        collision = 1;
        index = (index + 1) % SIZE;

        if (index == start) {
            printf("Hash Table Full\n");
            return;
        }
    }

    hashTable[index] = key;

    if (collision) {
        printf("Key %d inserted at index %d after probing\n", key, index);
    }
}

void display() {
    printf("Hash Table:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d -> %d\n", i, hashTable[i]);
    }
}

int main() {
    int n, key;

    init();

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(key);
    }

    display();
    printf("\nLab 4c : Samriddhi Gautam : BIT28\n");
    return 0;
}