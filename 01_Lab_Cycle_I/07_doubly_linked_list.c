#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

void insertBeg(int val)
{
    struct node *p = malloc(sizeof(struct node));
    p->data = val;
    p->prev = NULL;
    p->next = head;

    if (head != NULL)
        head->prev = p;
    head = p;
}

void insertEnd(int val)
{
    struct node *p = malloc(sizeof(struct node));
    p->data = val;
    p->next = NULL;

    if (head == NULL)
    {
        p->prev = NULL;
        head = p;
        return;
    }

    struct node *t = head;
    while (t->next != NULL)
        t = t->next;
    t->next = p;
    p->prev = t;
}

void insertPos(int val, int pos)
{
    if (pos == 1)
    {
        insertBeg(val);
        return;
    }

    struct node *t = head;
    for (int i = 1; i < pos - 1 && t != NULL; i++)
        t = t->next;

    if (t == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    struct node *p = malloc(sizeof(struct node));
    p->data = val;
    p->next = t->next;
    p->prev = t;
    if (t->next != NULL)
        t->next->prev = p;
    t->next = p;
}

void deleteBeg()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *p = head;
    head = head->next;
    if (head != NULL)
        head->prev = NULL;
    free(p);
}

void deleteEnd()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    struct node *t = head;
    while (t->next != NULL)
        t = t->next;

    t->prev->next = NULL;
    free(t);
}

void deletePos(int pos)
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (pos == 1)
    {
        deleteBeg();
        return;
    }

    struct node *t = head;
    for (int i = 1; i < pos && t != NULL; i++)
        t = t->next;

    if (t == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    t->prev->next = t->next;
    if (t->next != NULL)
        t->next->prev = t->prev;
    free(t);
}

void display()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *t = head;
    while (t != NULL)
    {
        printf("%d <-> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}

void search(int val)
{
    struct node *t = head;
    int pos = 1;

    while (t != NULL)
    {
        if (t->data == val)
        {
            printf("Found at position %d\n", pos);
            return;
        }
        t = t->next;
        pos++;
    }
    printf("Not found\n");
}

int main()
{
    int choice, val, pos;

    while (1)
    {
        printf("\n1.InsertBeg 2.InsertEnd 3.InsertPos 4.DeleteBeg 5.DeleteEnd 6.DeletePos 7.Display 8.Search 9.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter value: ");
            scanf("%d", &val);
            insertBeg(val);
        }
        else if (choice == 2)
        {
            printf("Enter value: ");
            scanf("%d", &val);
            insertEnd(val);
        }
        else if (choice == 3)
        {
            printf("Enter value and position: ");
            scanf("%d %d", &val, &pos);
            insertPos(val, pos);
        }
        else if (choice == 4)
        {
            deleteBeg();
        }
        else if (choice == 5)
        {
            deleteEnd();
        }
        else if (choice == 6)
        {
            printf("Enter position: ");
            scanf("%d", &pos);
            deletePos(pos);
        }
        else if (choice == 7)
        {
            display();
        }
        else if (choice == 8)
        {
            printf("Enter value: ");
            scanf("%d", &val);
            search(val);
        }
        else if (choice == 9)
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
