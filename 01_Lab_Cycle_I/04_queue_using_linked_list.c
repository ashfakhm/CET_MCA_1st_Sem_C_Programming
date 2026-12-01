#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void display(Node *front)
{
    if (front == NULL)
        puts("Queue is empty");
    else
        printf("Queue is..:");
    for (Node *p = front; p != NULL; p = p->next)
        printf("%d%s", p->data, p->next ? "->" : "\n");
}

int main(void)
{
    Node *front = NULL, *rear = NULL;
    int choice, value;
    puts("..Queue Operations..");
    while (1) {
        puts("\n1.Enqueue 2.Dequeue 3.Display 4.Peek 5.Exit");
        printf("Enter choice: ");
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
            p->next = NULL;
            if (rear != NULL)
                rear->next = p;
            else
                front = p;
            rear = p;
        } else if (choice == 2) {
            if (front == NULL) {
                puts("Queue underflow");
                continue;
            }
            Node *p = front;
            printf("Deleted node %d\n", p->data);
            front = front->next;
            if (front == NULL)
                rear = NULL;
            free(p);
        } else if (choice == 4) {
            if (front == NULL)
                puts("Queue is empty");
            else
                printf("Element at front is %d\n", front->data);
            continue;
        } else if (choice != 3) {
            puts("Invalid choice");
            continue;
        }
        display(front);
    }
    while (front != NULL) {
        Node *p = front;
        front = front->next;
        free(p);
    }
    puts("Exiting...");
    return 0;
}
