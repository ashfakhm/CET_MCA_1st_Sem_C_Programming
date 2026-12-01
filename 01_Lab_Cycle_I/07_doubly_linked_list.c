#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *prev, *next;
} Node;

void display(Node *head)
{
    if (head == NULL)
        puts("Linked list is empty");
    for (Node *p = head; p != NULL; p = p->next)
        printf("%d%s", p->data, p->next ? "->" : "\n");
}

int main(void)
{
    Node *head = NULL;
    int n = 0, choice, pos, value;
    puts("Doubly Linked List Operations");
    while (1) {
        puts("\n1.Insert at beginning\n2.Insert at end");
        puts("3.Insert at position\n4.Delete at beginning");
        puts("5.Delete at end\n6.Delete at position\n7.Display");
        puts("8.Search\n9.Exit");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 9)
            break;
        if (choice == 7) {
            display(head);
            continue;
        }
        if (choice == 8) {
            printf("Enter the value to search: ");
            if (scanf("%d", &value) != 1)
                break;
            Node *p = head;
            while (p != NULL && p->data != value)
                p = p->next;
            if (p != NULL)
                printf("%d found in the list\n", value);
            else
                puts("Element not found");
            continue;
        }
        if (choice < 1 || choice > 6) {
            puts("Invalid choice");
            continue;
        }
        int inserting = choice <= 3;
        int last = n + inserting;
        pos = 1;
        if (inserting) {
            printf("Enter the value: ");
            if (scanf("%d", &value) != 1)
                break;
        }
        if (choice == 2 || choice == 5)
            pos = last;
        if (choice == 3 || choice == 6) {
            printf("Enter the position: ");
            if (scanf("%d", &pos) != 1)
                break;
        }
        if (pos < 1 || pos > last) {
            puts(n == 0 && !inserting ? "List is empty" : "Invalid position");
            continue;
        }
        Node *prev = NULL, *p = head;
        for (int i = 1; i < pos; i++) {
            prev = p;
            p = p->next;
        }
        if (inserting) {
            Node *node = malloc(sizeof *node);
            if (node == NULL) {
                puts("Memory allocation failed");
                continue;
            }
            node->data = value;
            node->prev = prev;
            node->next = p;
            if (prev != NULL)
                prev->next = node;
            else
                head = node;
            if (p != NULL)
                p->prev = node;
            n++;
        } else {
            if (prev != NULL)
                prev->next = p->next;
            else
                head = p->next;
            if (p->next != NULL)
                p->next->prev = prev;
            free(p);
            n--;
        }
        display(head);
    }
    while (head != NULL) {
        Node *p = head;
        head = head->next;
        free(p);
    }
    return 0;
}
