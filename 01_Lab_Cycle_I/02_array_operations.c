#include <stdio.h>
#define MAX 100

int main(void)
{
    int a[MAX], n = 0, choice, value, pos, i;
    while (1) {
        puts("\n--- Array Operations ---");
        puts("1. Insert\n2. Delete\n3. Display\n4. Search\n5. Exit");
        printf("Select an operation: ");
        if (scanf("%d", &choice) != 1 || choice == 5)
            break;
        if (n == 0 && (choice == 2 || choice == 3)) {
            puts("Array is empty");
            continue;
        }
        switch (choice) {
        case 1:
            if (n == MAX) {
                puts("Array is full");
                break;
            }
            printf("Enter element to be inserted: ");
            if (scanf("%d", &value) != 1)
                return 0;
            printf("Enter position: ");
            if (scanf("%d", &pos) != 1)
                return 0;
            if (pos < 1 || pos > n + 1) {
                puts("Invalid position");
                break;
            }
            for (i = n; i >= pos; i--)
                a[i] = a[i - 1];
            a[pos - 1] = value;
            n++;
            puts("Element inserted successfully");
            break;
        case 2:
            printf("Enter position to delete: ");
            if (scanf("%d", &pos) != 1)
                return 0;
            if (pos < 1 || pos > n) {
                puts("Invalid position");
                break;
            }
            for (i = pos; i < n; i++)
                a[i - 1] = a[i];
            n--;
            puts("Element deleted successfully");
            break;
        case 3:
            printf("Array elements are:");
            for (i = 0; i < n; i++)
                printf(" %d", a[i]);
            puts("");
            break;
        case 4:
            printf("Enter element to search: ");
            if (scanf("%d", &value) != 1)
                return 0;
            for (i = 0; i < n && a[i] != value; i++) {
            }
            if (i < n)
                printf("Element found at position %d\n", i + 1);
            else
                puts("Element not found");
            break;
        default:
            puts("Invalid choice");
        }
    }
    puts("Exiting program...");
    return 0;
}
    





