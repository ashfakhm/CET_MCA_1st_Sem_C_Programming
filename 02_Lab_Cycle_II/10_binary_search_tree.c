#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

Node *insert(Node *root, int value)
{
    if (root == NULL) {
        root = malloc(sizeof(*root));
        if (root == NULL)
            exit(1);
        root->data = value;
        root->left = root->right = NULL;
    } else if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    return root;
}

Node *findMin(Node *root)
{
    while (root->left != NULL)
        root = root->left;
    return root;
}

Node *delete(Node *root, int value)
{
    if (root == NULL)
        return NULL;
    if (value < root->data)
        root->left = delete(root->left, value);
    else if (value > root->data)
        root->right = delete(root->right, value);
    else {
        if (root->left == NULL) {
            Node *temp = root->right;
            free(root);
            return temp;
        }
        if (root->right == NULL) {
            Node *temp = root->left;
            free(root);
            return temp;
        }
        Node *temp = findMin(root->right);
        root->data = temp->data;
        root->right = delete(root->right, temp->data);
    }
    return root;
}

int search(Node *root, int value)
{
    if (root == NULL)
        return 0;
    if (value == root->data)
        return 1;
    if (value < root->data)
        return search(root->left, value);
    return search(root->right, value);
}

void inorder(Node *root)
{
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main(void)
{
    Node *root = NULL;
    int choice, value;
    while (1) {
        puts("\n1.Insert 2.Delete 3.Search 4.Display 5.Exit");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        if (choice == 5)
            break;
        if (choice >= 1 && choice <= 3) {
            printf("Enter value: ");
            if (scanf("%d", &value) != 1)
                break;
        }
        switch (choice) {
        case 1:
            root = insert(root, value);
            break;
        case 2:
            root = delete(root, value);
            break;
        case 3:
            printf(search(root, value) ? "Value found\n" : "Value not found\n");
            break;
        case 4:
            inorder(root);
            puts("");
            break;
        default:
            puts("Invalid choice");
        }
    }
    return 0;
}
