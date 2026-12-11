#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

struct Node *createNode(int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("\nMemory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void freeList(void) {
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

void createList(void) {
    int n, value;
    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("\nInvalid count!\n");
        return;
    }

    freeList();

    struct Node *tail = NULL;
    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        if (scanf("%d", &value) != 1) {
            freeList();
            exit(1);
        }
        struct Node *newNode = createNode(value);
        if (head == NULL) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    printf("\nList created!\n");
}

void deleteFirst(void) {
    if (head == NULL) {
        printf("\nList is Empty! Deletion not possible!\n");
        return;
    }
    struct Node *temp = head;
    head = head->next;
    printf("\nDeleted : %d\n", temp->data);
    free(temp);
}

void deleteSpecified(int value) {
    if (head == NULL) {
        printf("\nList is Empty! Deletion not possible!\n");
        return;
    }
    if (head->data == value) {
        deleteFirst();
        return;
    }

    struct Node *prev = head;
    struct Node *curr = head->next;
    while (curr != NULL && curr->data != value) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("\nElement %d not found!\n", value);
        return;
    }

    prev->next = curr->next;
    printf("\nDeleted : %d\n", curr->data);
    free(curr);
}

void deleteLast(void) {
    if (head == NULL) {
        printf("\nList is Empty! Deletion not possible!\n");
        return;
    }
    if (head->next == NULL) {
        printf("\nDeleted : %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    struct Node *prev = head;
    while (prev->next->next != NULL) {
        prev = prev->next;
    }

    struct Node *last = prev->next;
    prev->next = NULL;
    printf("\nDeleted : %d\n", last->data);
    free(last);
}

void display(void) {
    if (head == NULL) {
        printf("\nList is Empty!\n");
        return;
    }
    printf("\nLinked List elements are:\n");
    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main(void) {
    int choice, value;

    printf("Darshan Ankalagi    1WA25CS063\n");

    while (1) {
        printf("\n**** MENU ****\n");
        printf("1. Create\n");
        printf("2. Delete First\n");
        printf("3. Delete Specified\n");
        printf("4. Delete Last\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                createList();
                break;
            case 2:
                deleteFirst();
                break;
            case 3:
                printf("Enter value to delete: ");
                if (scanf("%d", &value) != 1) {
                    freeList();
                    return 1;
                }
                deleteSpecified(value);
                break;
            case 4:
                deleteLast();
                break;
            case 5:
                display();
                break;
            case 6:
                freeList();
                return 0;
            default:
                printf("\nWrong selection!!Try again!!\n");
        }
    }

    freeList();
    return 0;
}
