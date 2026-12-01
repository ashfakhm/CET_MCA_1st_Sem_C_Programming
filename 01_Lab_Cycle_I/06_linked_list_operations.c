#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void display(Node *first)
{
    if (first == NULL) {
        puts("Linked list is empty");
        return;
    }
    printf("Linked list: ");
    for (Node *p = first; p != NULL; p = p->next)
        printf("%d%s", p->data, p->next ? "->" : "\n");
}

int main(void)
{
    Node head = {0, NULL};
    int n = 0, choice, pos, value;
    puts("Linked List Operations");
    while (1) {
        puts("\n1.Insert at beginning\n2.Insert at end");
        puts("3.Insert at position\n4.Delete at beginning");
        puts("5.Delete at end\n6.Delete at position\n7.Display\n8.Exit");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 8)
            break;
        if (choice == 7) {
            display(head.next);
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
        Node *prev = &head;
        for (int i = 1; i < pos; i++)
            prev = prev->next;
        if (inserting) {
            Node *p = malloc(sizeof *p);
            if (p == NULL) {
                puts("Memory allocation failed");
                continue;
            }
            p->data = value;
            p->next = prev->next;
            prev->next = p;
            n++;
        } else {
            Node *p = prev->next;
            prev->next = p->next;
            printf("Deleted: %d\n", p->data);
            free(p);
            n--;
        }
        display(head.next);
    }
    while (head.next != NULL) {
        Node *p = head.next;
        head.next = p->next;
        free(p);
    }
    return 0;
}
