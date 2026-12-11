#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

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

void enqueue(int value) {
    struct Node *newNode = createNode(value);
    if (rear == NULL) {
        front = newNode;
        rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    printf("\nEnqueued %d!\n", value);
}

void dequeue(void) {
    if (front == NULL) {
        printf("\nQueue is Empty!\n");
        return;
    }
    struct Node *temp = front;
    front = front->next;
    if (front == NULL) {
        rear = NULL;
    }
    printf("\nDequeued : %d\n", temp->data);
    free(temp);
}

void display(void) {
    if (front == NULL) {
        printf("\nQueue is Empty!\n");
        return;
    }
    printf("\nQueue (front to rear):\n");
    struct Node *temp = front;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void freeQueue(void) {
    while (front != NULL) {
        struct Node *temp = front;
        front = front->next;
        free(temp);
    }
    rear = NULL;
}

int main(void) {
    int choice, value;

    printf("Darshan Ankalagi    1WA25CS063\n");
    printf("\n**** QUEUE MENU ****\n");
    printf("1. Enqueue\n");
    printf("2. Dequeue\n");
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
                    freeQueue();
                    return 1;
                }
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                freeQueue();
                return 0;
            default:
                printf("\nWrong selection!!Try again!!\n");
        }
    }

    freeQueue();
    return 0;
}
