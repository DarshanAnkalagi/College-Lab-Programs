#include <stdio.h>
#include <stdlib.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
int n = 0;

void createGraph(void) {
    printf("Enter number of vertices: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX) {
        printf("\nInvalid number of vertices!\n");
        n = 0;
        return;
    }

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (scanf("%d", &adj[i][j]) != 1) {
                exit(1);
            }
        }
    }
    printf("\nGraph created successfully!\n");
}

void bfsTraversal(void) {
    if (n == 0) {
        printf("\nGraph is empty! Create a graph first.\n");
        return;
    }

    int start;
    printf("Enter starting vertex (0 to %d): ", n - 1);
    if (scanf("%d", &start) != 1 || start < 0 || start >= n) {
        printf("\nInvalid starting vertex!\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    int front = 0, rear = 0;
    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal:\n");
    while (front < rear) {
        int curr = queue[front++];
        printf("%d ", curr);

        for (int i = 0; i < n; i++) {
            if (adj[curr][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

int main(void) {
    int choice;

    printf("Darshan Ankalagi      1WA25CS063\n");
    printf("\n**** BREADTH-FIRST SEARCH (BFS) MENU ****\n");
    printf("1. Create Graph (Adjacency Matrix)\n");
    printf("2. Perform BFS Traversal\n");
    printf("3. Exit\n");

    while (1) {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
        switch (choice) {
            case 1:
                createGraph();
                break;
            case 2:
                bfsTraversal();
                break;
            case 3:
                return 0;
            default:
                printf("\nWrong selection! Try again!\n");
        }
    }
    return 0;
}
