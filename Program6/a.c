#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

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

void freeList(struct Node **head) {
    while (*head != NULL) {
        struct Node *temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

void createList(struct Node **head, int listNum) {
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
            tail = newNode;
        }
    }
    printf("\nList %d created!\n", listNum);
}

void sortList(struct Node *head) {
    if (head == NULL || head->next == NULL) {
        printf("\nList 1 sorted!\n");
        return;
    }

    int swapped;
    do {
        swapped = 0;
        struct Node *curr = head;
        while (curr->next != NULL) {
            if (curr->data > curr->next->data) {
                int temp = curr->data;
                curr->data = curr->next->data;
                curr->next->data = temp;
                swapped = 1;
            }
            curr = curr->next;
        }
    } while (swapped);

    printf("\nList 1 sorted!\n");
}

void reverseList(struct Node **head) {
    struct Node *prev = NULL;
    struct Node *curr = *head;
    struct Node *next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    *head = prev;
    printf("\nList 1 reversed!\n");
}

void concatenateLists(struct Node **head1, struct Node **head2) {
    if (*head2 == NULL) {
        printf("\nLists concatenated!\n");
        return;
    }

    if (*head1 == NULL) {
        *head1 = *head2;
    } else {
        struct Node *temp = *head1;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = *head2;
    }

    *head2 = NULL;
    printf("\nLists concatenated!\n");
}

void display(struct Node *head) {
    if (head == NULL) {
        printf("\nList 1 is Empty!\n");
        return;
    }

    printf("\nList 1 elements are:\n");
    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main(void) {
    struct Node *list1 = NULL;
    struct Node *list2 = NULL;
    int choice;

    printf("Darshan Ankalagi    1WA25CS063\n");

    while (1) {
        printf("\n**** MENU ****\n");
        printf("1. Create List 1\n");
        printf("2. Create List 2\n");
        printf("3. Sort List 1\n");
        printf("4. Reverse List 1\n");
        printf("5. Concatenate List 2 to List 1\n");
        printf("6. Display List 1\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                createList(&list1, 1);
                break;
            case 2:
                createList(&list2, 2);
                break;
            case 3:
                sortList(list1);
                break;
            case 4:
                reverseList(&list1);
                break;
            case 5:
                concatenateLists(&list1, &list2);
                break;
            case 6:
                display(list1);
                break;
            case 7:
                freeList(&list1);
                freeList(&list2);
                return 0;
            default:
                printf("\nWrong selection!!Try again!!\n");
        }
    }

    freeList(&list1);
    freeList(&list2);
    return 0;
}
