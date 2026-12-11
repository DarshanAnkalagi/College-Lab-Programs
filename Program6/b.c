#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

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

void push(int value) {
    struct Node *newNode = createNode(value);
    newNode->next = top;
    top = newNode;
    printf("\nPushed %d!\n", value);
}

void pop(void) {
    if (top == NULL) {
        printf("\nStack Underflow!\n");
        return;
    }
    struct Node *temp = top;
    top = top->next;
    printf("\nPopped : %d\n", temp->data);
    free(temp);
}

void display(void) {
    if (top == NULL) {
        printf("\nStack is Empty!\n");
        return;
    }
    printf("\nStack (top to bottom):\n");
    struct Node *temp = top;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void freeStack(void) {
    while (top != NULL) {
        struct Node *temp = top;
        top = top->next;
        free(temp);
    }
}

int main(void) {
    int choice, value;

    printf("Darshan Ankalagi    1WA25CS063\n");
    printf("\n**** STACK MENU ****\n");
    printf("1. Push\n");
    printf("2. Pop\n");
    printf("3. Display\n");
    printf("4. Exit\n");

    while (1) {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter value: ");
                if (scanf("%d", &value) != 1) {
                    freeStack();
                    return 1;
                }
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                freeStack();
                return 0;
            default:
                printf("\nWrong selection!!Try again!!\n");
        }
    }

    freeStack();
    return 0;
}
