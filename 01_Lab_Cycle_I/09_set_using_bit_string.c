#include <stdio.h>

void display(int set[], int n)
{
    printf("{ ");
    for (int i = 0; i < n; i++)
    {
        if (set[i])
            printf("%d ", i);
    }
    printf("}\n");
}

int main()
{
    int a[50] = {0}, b[50] = {0}, res[50];
    int n, m, val, choice;

    printf("Enter size of universal set: ");
    scanf("%d", &n);

    printf("Enter number of elements in Set A: ");
    scanf("%d", &m);
    printf("Enter elements of Set A: ");
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &val);
        a[val] = 1;
    }

    printf("Enter number of elements in Set B: ");
    scanf("%d", &m);
    printf("Enter elements of Set B: ");
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &val);
        b[val] = 1;
    }

    while (1)
    {
        printf("\n1.Union 2.Intersection 3.A-B 4.B-A 5.Complement A 6.Complement B 7.Sym Diff 8.Display 9.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            for (int i = 0; i < n; i++)
                res[i] = a[i] | b[i];
            display(res, n);
            break;

        case 2:
            for (int i = 0; i < n; i++)
                res[i] = a[i] & b[i];
            display(res, n);
            break;

        case 3:
            for (int i = 0; i < n; i++)
                res[i] = a[i] & !b[i];
            display(res, n);
            break;

        case 4:
            for (int i = 0; i < n; i++)
                res[i] = b[i] & !a[i];
            display(res, n);
            break;

        case 5:
            for (int i = 0; i < n; i++)
                res[i] = !a[i];
            display(res, n);
            break;

        case 6:
            for (int i = 0; i < n; i++)
                res[i] = !b[i];
            display(res, n);
            break;

        case 7:
            for (int i = 0; i < n; i++)
                res[i] = a[i] ^ b[i];
            display(res, n);
            break;

        case 8:
            printf("Set A: ");
            display(a, n);
            printf("Set B: ");
            display(b, n);
            break;

        case 9:
            return 0;

        default:
            printf("Invalid choice\n");
        }
    }

    return 0;
}
