#include <stdio.h>

int main()
{
    int q[5], front = 0, count = 0;
    int choice, val;

    while (1)
    {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            if (count == 5)
            {
                printf("Queue is full\n");
            }
            else
            {
                printf("Enter value: ");
                scanf("%d", &val);
                q[(front + count) % 5] = val;
                count++;
            }
        }
        else if (choice == 2)
        {
            if (count == 0)
            {
                printf("Queue is empty\n");
            }
            else
            {
                printf("Deleted: %d\n", q[front]);
                front = (front + 1) % 5;
                count--;
            }
        }
        else if (choice == 3)
        {
            if (count == 0)
            {
                printf("Queue is empty\n");
            }
            else
            {
                for (int i = 0; i < count; i++)
                    printf("%d ", q[(front + i) % 5]);
                printf("\n");
            }
        }
        else if (choice == 4)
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
