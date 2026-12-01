#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node *insert(struct node *root, int val)
{
    if (root == NULL)
    {
        struct node *n = malloc(sizeof(struct node));
        n->data = val;
        n->left = n->right = NULL;
        return n;
    }

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}

struct node *findMin(struct node *root)
{
    while (root->left != NULL)
        root = root->left;

    return root;
}

struct node *deleteNode(struct node *root, int val)
{
    if (root == NULL)
        return NULL;

    if (val < root->data)
        root->left = deleteNode(root->left, val);
    else if (val > root->data)
        root->right = deleteNode(root->right, val);
    else
    {
        if (root->left == NULL)
        {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        if (root->right == NULL)
        {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        struct node *temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

int search(struct node *root, int val)
{
    if (root == NULL)
        return 0;
    if (val == root->data)
        return 1;
    if (val < root->data)
        return search(root->left, val);
    return search(root->right, val);
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    struct node *root = NULL;
    int choice, val;

    while (1)
    {
        printf("\n1.Insert 2.Delete 3.Search 4.Inorder 5.Preorder 6.Postorder 7.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter value: ");
            scanf("%d", &val);
            root = insert(root, val);
        }
        else if (choice == 2)
        {
            printf("Enter value: ");
            scanf("%d", &val);
            root = deleteNode(root, val);
        }
        else if (choice == 3)
        {
            printf("Enter value: ");
            scanf("%d", &val);
            if (search(root, val))
                printf("Found\n");
            else
                printf("Not found\n");
        }
        else if (choice == 4)
        {
            inorder(root);
            printf("\n");
        }
        else if (choice == 5)
        {
            preorder(root);
            printf("\n");
        }
        else if (choice == 6)
        {
            postorder(root);
            printf("\n");
        }
        else if (choice == 7)
        {
            break;
        }
        else
        {
            printf("Invalid choice\n");
        }
    }

    return 0;
}
