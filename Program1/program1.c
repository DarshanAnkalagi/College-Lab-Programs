#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(int value) {
    if (top == MAX - 1) {
        printf("\nStack Overflow! Insertion not possible!\n");
        return;
    }
    stack[++top] = value;
    printf("\nInsertion success!\n");
}

void pop(void) {
    if (top == -1) {
        printf("\nStack Underflow! Deletion not possible!\n");
        return;
    }
    printf("\nDeleted : %d\n", stack[top--]);
}

void display(void) {
    if (top == -1) {
        printf("\nStack is Empty!\n");
        return;
    }
    printf("\nStack elements are:\n");
    for (int i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}

int main(void) {
    int choice, value;

    printf("Darshan Ankalagi    1WA25CS063\n");

    while (1) {
        printf("\n**** MENU ****\n");
        printf("1. Push\n");
        printf("2. Pop\n");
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
                push(value);
                break;
            case 2:
                pop();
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
