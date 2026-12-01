#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void display(Node *tail)
{
    if (tail == NULL) {
        puts("Circular linked list is empty");
        return;
    }
    printf("Circular Linked List: ");
    Node *p = tail->next;
    do {
        printf("%d->", p->data);
        p = p->next;
    } while (p != tail->next);
    puts("HEAD");
}

int main(void)
{
    Node *tail = NULL;
    int n = 0, choice, pos, value;
    puts("Circular Linked List Operations");
    while (1) {
        puts("\n1.Insert at beginning\n2.Insert at end");
        puts("3.Insert at position\n4.Delete at beginning");
        puts("5.Delete at end\n6.Delete at position\n7.Display");
        puts("8.Search\n9.Exit");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 9)
            break;
        if (choice == 7) {
            display(tail);
            continue;
        }
        if (choice == 8) {
            printf("Enter the value to search: ");
            if (scanf("%d", &value) != 1)
                break;
            Node *p = tail != NULL ? tail->next : NULL;
            pos = 1;
            while (pos <= n && p->data != value) {
                p = p->next;
                pos++;
            }
            if (pos <= n)
                printf("%d found at position %d\n", value, pos);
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
        Node *prev = tail;
        for (int i = 1; i < pos; i++)
            prev = prev->next;
        if (inserting) {
            Node *p = malloc(sizeof *p);
            if (p == NULL) {
                puts("Memory allocation failed");
                continue;
            }
            p->data = value;
            p->next = prev != NULL ? prev->next : p;
            if (prev != NULL)
                prev->next = p;
            if (pos == n + 1)
                tail = p;
            n++;
        } else {
            Node *p = prev->next;
            prev->next = p->next;
            if (n == 1)
                tail = NULL;
            else if (p == tail)
                tail = prev;
            free(p);
            n--;
        }
        display(tail);
    }
    if (tail != NULL) {
        while (tail->next != tail) {
            Node *p = tail->next;
            tail->next = p->next;
            free(p);
        }
        free(tail);
    }
    puts("Exiting...");
    return 0;
}
