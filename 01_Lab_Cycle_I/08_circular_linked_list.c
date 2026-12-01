#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertBeg(int val)
{
    struct node *p = malloc(sizeof(struct node));
    p->data = val;

    if (head == NULL)
    {
        head = p;
        p->next = head;
        return;
    }

    struct node *t = head;
    while (t->next != head)
        t = t->next;

    p->next = head;
    t->next = p;
    head = p;
}

void insertEnd(int val)
{
    struct node *p = malloc(sizeof(struct node));
    p->data = val;

    if (head == NULL)
    {
        head = p;
        p->next = head;
        return;
    }

    struct node *t = head;
    while (t->next != head)
        t = t->next;

    t->next = p;
    p->next = head;
}

void insertPos(int val, int pos)
{
    if (pos == 1)
    {
        insertBeg(val);
        return;
    }

    if (head == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    struct node *t = head;
    for (int i = 1; i < pos - 1; i++)
    {
        t = t->next;
        if (t == head)
        {
            printf("Invalid position\n");
            return;
        }
    }

    struct node *p = malloc(sizeof(struct node));
    p->data = val;
    p->next = t->next;
    t->next = p;
}

void deleteBeg()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (head->next == head)
    {
        free(head);
        head = NULL;
        return;
    }

    struct node *t = head;
    while (t->next != head)
        t = t->next;

    struct node *p = head;
    head = head->next;
    t->next = head;
    free(p);
}

void deleteEnd()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (head->next == head)
    {
        free(head);
        head = NULL;
        return;
    }

    struct node *t = head;
    while (t->next->next != head)
        t = t->next;

    free(t->next);
    t->next = head;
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
    for (int i = 1; i < pos - 1; i++)
    {
        t = t->next;
        if (t->next == head)
        {
            printf("Invalid position\n");
            return;
        }
    }

    if (t->next == head)
    {
        printf("Invalid position\n");
        return;
    }

    struct node *p = t->next;
    t->next = p->next;
    free(p);
}

void display()
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    struct node *t = head;
    do
    {
        printf("%d -> ", t->data);
        t = t->next;
    } while (t != head);
    printf("HEAD\n");
}

void search(int val)
{
    if (head == NULL)
    {
        printf("Not found\n");
        return;
    }

    struct node *t = head;
    int pos = 1;
    do
    {
        if (t->data == val)
        {
            printf("Found at position %d\n", pos);
            return;
        }
        t = t->next;
        pos++;
    } while (t != head);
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
