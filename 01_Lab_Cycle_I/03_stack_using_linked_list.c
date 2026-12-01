#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;

void push(int val)
{
    struct node *p = malloc(sizeof(struct node));
    p->data = val;
    p->next = top;
    top = p;
}

void pop()
{
    if (top == NULL)
    {
        printf("Stack is empty\n");
        return;
    }

    struct node *p = top;
    printf("Popped: %d\n", p->data);
    top = top->next;
    free(p);
}

void peek()
{
    if (top == NULL)
        printf("Stack is empty\n");
    else
        printf("Top: %d\n", top->data);
}

void display()
{
    if (top == NULL)
    {
        printf("Stack is empty\n");
        return;
    }

    struct node *p = top;
    while (p != NULL)
    {
        printf("%d -> ", p->data);
        p = p->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice, val;

    while (1)
    {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d", &val);
            push(val);
            break;

        case 2:
            pop();
            break;

        case 3:
            peek();
            break;

        case 4:
            display();
            break;

        case 5:
            return 0;

        default:
            printf("Invalid choice\n");
        }
    }

    return 0;
}
