#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("\nMemory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node *insertNode(struct Node *root, int value) {
    if (root == NULL) {
        return createNode(value);
    }
    if (value < root->data) {
        root->left = insertNode(root->left, value);
    } else if (value > root->data) {
        root->right = insertNode(root->right, value);
    }
    return root;
}

void freeTree(struct Node *root) {
    if (root == NULL) {
        return;
    }
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

void inorder(struct Node *root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(struct Node *root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node *root) {
    if (root == NULL) {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

void constructBST(struct Node **root) {
    int n, value;
    printf("Enter number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("\nInvalid count!\n");
        return;
    }
    freeTree(*root);
    *root = NULL;

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        if (scanf("%d", &value) != 1) {
            freeTree(*root);
            exit(1);
        }
        *root = insertNode(*root, value);
    }
    printf("\nBinary Search Tree constructed!\n");
}

int main(void) {
    struct Node *root = NULL;
    int choice;

    printf("Darshan Ankalagi      1WA25CS063\n");
    printf("\n**** BINARY SEARCH TREE MENU ****\n");
    printf("1. Insert / Construct BST\n");
    printf("2. In-order Traversal\n");
    printf("3. Pre-order Traversal\n");
    printf("4. Post-order Traversal\n");
    printf("5. Display Tree Elements\n");
    printf("6. Exit\n");

    while (1) {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
        switch (choice) {
            case 1:
                constructBST(&root);
                break;
            case 2:
                if (root == NULL) {
                    printf("Tree is Empty!\n");
                } else {
                    printf("In-order Traversal:\n");
                    inorder(root);
                    printf("\n");
                }
                break;
            case 3:
                if (root == NULL) {
                    printf("Tree is Empty!\n");
                } else {
                    printf("Pre-order Traversal:\n");
                    preorder(root);
                    printf("\n");
                }
                break;
            case 4:
                if (root == NULL) {
                    printf("Tree is Empty!\n");
                } else {
                    printf("Post-order Traversal:\n");
                    postorder(root);
                    printf("\n");
                }
                break;
            case 5:
                if (root == NULL) {
                    printf("Tree is Empty!\n");
                } else {
                    printf("BST Elements (In-order):\n");
                    inorder(root);
                    printf("\n");
                }
                break;
            case 6:
                freeTree(root);
                return 0;
            default:
                printf("\nWrong selection! Try again!\n");
        }
    }
    freeTree(root);
    return 0;
}
