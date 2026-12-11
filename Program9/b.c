#include <stdio.h>
#include <stdlib.h>

#define MAX 20

int adj[MAX][MAX];
int visited[MAX];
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

void dfs(int v) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

void checkConnectivity(void) {
    if (n == 0) {
        printf("\nGraph is empty! Create a graph first.\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    printf("DFS Traversal starting from vertex 0:\n");
    dfs(0);
    printf("\n");

    int isConnected = 1;
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            isConnected = 0;
            break;
        }
    }

    if (isConnected) {
        printf("The given graph is CONNECTED!\n");
    } else {
        printf("The given graph is NOT CONNECTED!\n");
    }
}

int main(void) {
    int choice;

    printf("Darshan Ankalagi      1WA25CS063\n");
    printf("\n**** DEPTH-FIRST SEARCH (DFS) MENU ****\n");
    printf("1. Create Graph (Adjacency Matrix)\n");
    printf("2. Check Graph Connectivity (DFS)\n");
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
                checkConnectivity();
                break;
            case 3:
                return 0;
            default:
                printf("\nWrong selection! Try again!\n");
        }
    }
    return 0;
}
