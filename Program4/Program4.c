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

void insertAtEnd(int value, int showMessage) {
    struct Node *newNode = createNode(value);
    if (head == NULL) {
        head = newNode;
    } else {
        struct Node *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    if (showMessage) {
        printf("\nInsertion success!\n");
    }
}

void createList(void) {
    int n, value;
    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("\nInvalid count!\n");
        return;
    }

    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        if (scanf("%d", &value) != 1) {
            exit(1);
        }
        insertAtEnd(value, 0);
    }
    printf("\nList created!\n");
}

void insertAtFirst(int value) {
    struct Node *newNode = createNode(value);
    newNode->next = head;
    head = newNode;
    printf("\nInsertion success!\n");
}

void insertAtPosition(int value, int pos) {
    if (pos < 1) {
        printf("\nInvalid position!\n");
        return;
    }
    if (pos == 1) {
        insertAtFirst(value);
        return;
    }

    struct Node *temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("\nPosition out of range!\n");
        return;
    }

    struct Node *newNode = createNode(value);
    newNode->next = temp->next;
    temp->next = newNode;
    printf("\nInsertion success!\n");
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

void freeList(void) {
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void) {
    int choice, value, pos;

    printf("Darshan Ankalagi    1WA25CS063\n");

    while (1) {
        printf("\n**** MENU ****\n");
        printf("1. Create\n");
        printf("2. Insert at First\n");
        printf("3. Insert at Position\n");
        printf("4. Insert at End\n");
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
                printf("Enter the value to be insert: ");
                if (scanf("%d", &value) != 1) {
                    freeList();
                    return 1;
                }
                insertAtFirst(value);
                break;
            case 3:
                printf("Enter the value to be insert: ");
                if (scanf("%d", &value) != 1) {
                    freeList();
                    return 1;
                }
                printf("Enter position: ");
                if (scanf("%d", &pos) != 1) {
                    freeList();
                    return 1;
                }
                insertAtPosition(value, pos);
                break;
            case 4:
                printf("Enter the value to be insert: ");
                if (scanf("%d", &value) != 1) {
                    freeList();
                    return 1;
                }
                insertAtEnd(value, 1);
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
