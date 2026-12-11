#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *createNode(int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("\nMemory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

void freeList(struct Node **head) {
    while (*head != NULL) {
        struct Node *temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

void createList(struct Node **head) {
    int n, value;
    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("\nInvalid count!\n");
        return;
    }
    freeList(head);
    struct Node *tail = NULL;
    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        if (scanf("%d", &value) != 1) {
            freeList(head);
            exit(1);
        }
        struct Node *newNode = createNode(value);
        if (*head == NULL) {
            *head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
    printf("\nDoubly Linked List created!\n");
}

void insertLeft(struct Node **head) {
    if (*head == NULL) {
        printf("\nList is Empty!\n");
        return;
    }
    int target, value;
    printf("Enter target node value: ");
    scanf("%d", &target);
    printf("Enter new value to insert: ");
    scanf("%d", &value);

    struct Node *curr = *head;
    while (curr != NULL && curr->data != target) {
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("\nTarget node %d not found!\n", target);
        return;
    }

    struct Node *newNode = createNode(value);
    newNode->next = curr;
    newNode->prev = curr->prev;

    if (curr->prev != NULL) {
        curr->prev->next = newNode;
    } else {
        *head = newNode;
    }
    curr->prev = newNode;

    printf("\nInserted %d to the left of %d!\n", value, target);
}

void deleteByValue(struct Node **head) {
    if (*head == NULL) {
        printf("\nList is Empty!\n");
        return;
    }
    int target;
    printf("Enter value to delete: ");
    scanf("%d", &target);

    struct Node *curr = *head;
    while (curr != NULL && curr->data != target) {
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("\nNode with value %d not found!\n", target);
        return;
    }

    if (curr->prev != NULL) {
        curr->prev->next = curr->next;
    } else {
        *head = curr->next;
    }

    if (curr->next != NULL) {
        curr->next->prev = curr->prev;
    }

    free(curr);
    printf("\nDeleted node with value %d!\n", target);
}

void display(struct Node *head) {
    if (head == NULL) {
        printf("\nDoubly Linked List is Empty!\n");
        return;
    }
    printf("\nDoubly Linked List elements:\nNULL <-> ");
    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main(void) {
    struct Node *head = NULL;
    int choice;

    printf("Darshan Ankalagi      1WA25CS063\n");
    printf("\n**** DOUBLY LINKED LIST MENU ****\n");
    printf("1. Create List\n");
    printf("2. Insert to Left of a Node\n");
    printf("3. Delete by Value\n");
    printf("4. Display List\n");
    printf("5. Exit\n");

    while (1) {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
        switch (choice) {
            case 1:
                createList(&head);
                break;
            case 2:
                insertLeft(&head);
                break;
            case 3:
                deleteByValue(&head);
                break;
            case 4:
                display(head);
                break;
            case 5:
                freeList(&head);
                return 0;
            default:
                printf("\nWrong selection! Try again!\n");
        }
    }
    freeList(&head);
    return 0;
}
