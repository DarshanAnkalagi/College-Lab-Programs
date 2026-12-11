#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define EMPTY -1

int ht[MAX];
int m = 10;

void initializeTable(void) {
    for (int i = 0; i < m; i++) {
        ht[i] = EMPTY;
    }
}

void insertKey(void) {
    int key;
    printf("Enter 4-digit employee key: ");
    if (scanf("%d", &key) != 1 || key < 1000 || key > 9999) {
        printf("\nInvalid key! Please enter a 4-digit integer (1000-9999).\n");
        return;
    }

    int index = key % m;
    int start = index;

    if (ht[index] == EMPTY) {
        ht[index] = key;
        printf("Key %d hashed to index %02d. Inserted at address %02d.\n", key, index, index);
        return;
    }

    // Collision occurred, resolve using linear probing
    int originalIndex = index;
    while (ht[index] != EMPTY) {
        if (ht[index] == key) {
            printf("Key %d already exists at address %02d!\n", key, index);
            return;
        }
        index = (index + 1) % m;
        if (index == start) {
            printf("Hash Table is FULL! Cannot insert key %d.\n", key);
            return;
        }
    }

    ht[index] = key;
    printf("Key %d hashed to index %02d. Collision! Linearly probed to address %02d.\n", key, originalIndex, index);
}

void displayTable(void) {
    printf("HASH TABLE CONTENTS:\n");
    printf("Address | Key\n");
    for (int i = 0; i < m; i++) {
        if (ht[i] == EMPTY) {
            printf("%02d      | Empty\n", i);
        } else {
            printf("%02d      | %d\n", i, ht[i]);
        }
    }
}

int main(void) {
    int choice;

    initializeTable();

    printf("Darshan Ankalagi      1WA25CS063\n\n");
    printf("**** HASH TABLE WITH LINEAR PROBING ****\n");
    printf("Hash Function: H(K) = K mod %d\n", m);
    printf("Table Size: m = %d (Addresses 00 to %02d)\n\n", m, m - 1);
    printf("1. Insert Employee Key\n");
    printf("2. Display Hash Table\n");
    printf("3. Exit\n");

    while (1) {
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
        switch (choice) {
            case 1:
                insertKey();
                break;
            case 2:
                displayTable();
                break;
            case 3:
                return 0;
            default:
                printf("Wrong selection! Try again!\n");
        }
    }
    return 0;
}
