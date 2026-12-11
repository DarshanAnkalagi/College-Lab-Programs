#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void insert(int value) {
    if (rear == MAX - 1) {
        printf("\nQueue Overflow! Insertion not possible!\n");
        return;
    }
    if (front == -1) {
        front = 0;
    }
    queue[++rear] = value;
    printf("\nInsertion success!\n");
}

void deleteItem(void) {
    if (front == -1 || front > rear) {
        printf("\nQueue is Empty! Deletion not possible!\n");
        return;
    }
    printf("\nDeleted : %d\n", queue[front++]);
    if (front > rear) {
        front = -1;
        rear = -1;
    }
}

void display(void) {
    if (front == -1 || front > rear) {
        printf("\nQueue is Empty!\n");
        return;
    }
    printf("\nQueue elements are:\n");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main(void) {
    int choice, value;

    printf("Darshan Ankalagi    1WA25CS063\n");

    while (1) {
        printf("\n**** MENU ****\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter the value to be insert: ");
                if (scanf("%d", &value) != 1) {
                    return 1;
                }
                insert(value);
                break;
            case 2:
                deleteItem();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("\nWrong selection!!Try again!!\n");
        }
    }

    return 0;
}
