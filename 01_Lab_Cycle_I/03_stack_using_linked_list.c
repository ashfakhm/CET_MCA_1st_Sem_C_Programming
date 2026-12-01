#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void display(Node *top)
{
    if (top == NULL)
        puts("Stack underflow");
    for (Node *p = top; p != NULL; p = p->next)
        printf("%d%s", p->data, p->next ? "->" : "\n");
}

int main(void)
{
    Node *top = NULL;
    int choice, value;
    puts("..Stack Operations..");
    while (1) {
        puts("\n1.Push 2.Pop 3.Peek 4.Display 5.Exit");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 5)
            break;
        if (choice == 1) {
            printf("Enter the value: ");
            if (scanf("%d", &value) != 1)
                break;
            Node *p = malloc(sizeof *p);
            if (p == NULL) {
                puts("Memory allocation failed");
                continue;
            }
            p->data = value;
            p->next = top;
            top = p;
        } else if (choice == 2 && top != NULL) {
            Node *p = top;
            top = top->next;
            free(p);
        } else if (choice == 3 && top != NULL) {
            printf("Top node is:%d\n", top->data);
        }
        if (choice >= 1 && choice <= 4)
            display(top);
        else
            puts("Invalid choice");
    }
    while (top != NULL) {
        Node *p = top;
        top = top->next;
        free(p);
    }
    puts("Exiting...");
    return 0;
}
