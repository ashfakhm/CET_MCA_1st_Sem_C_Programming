#include <stdio.h>

int main()
{
    int a[100], n = 0, choice, val, pos;

    while (1)
    {
        printf("\n1.Insert 2.Delete 3.Display 4.Search 5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter value: ");
            scanf("%d", &val);
            printf("Enter position: ");
            scanf("%d", &pos);

            if (pos < 1 || pos > n + 1)
            {
                printf("Invalid position\n");
            }
            else
            {
                for (int i = n; i >= pos; i--)
                    a[i] = a[i - 1];
                a[pos - 1] = val;
                n++;
            }
        }
        else if (choice == 2)
        {
            printf("Enter position: ");
            scanf("%d", &pos);

            if (pos < 1 || pos > n)
            {
                printf("Invalid position\n");
            }
            else
            {
                for (int i = pos; i < n; i++)
                    a[i - 1] = a[i];
                n--;
            }
        }
        else if (choice == 3)
        {
            if (n == 0)
            {
                printf("Array is empty\n");
            }
            else
            {
                for (int i = 0; i < n; i++)
                    printf("%d ", a[i]);
                printf("\n");
            }
        }
        else if (choice == 4)
        {
            printf("Enter value: ");
            scanf("%d", &val);

            int found = 0;
            for (int i = 0; i < n; i++)
            {
                if (a[i] == val)
                {
                    printf("Found at position %d\n", i + 1);
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("Not found\n");
        }
        else if (choice == 5)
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
