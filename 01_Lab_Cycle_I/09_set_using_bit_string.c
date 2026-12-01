#include <stdio.h>
#define MAX 100

int readSet(int set[], int n, char name)
{
    int count, value;
    printf("Enter number of elements in Set %c: ", name);
    if (scanf("%d", &count) != 1 || count < 0 || count > n)
        return 0;
    printf("Enter elements of Set %c: ", name);
    for (int i = 0; i < count; i++) {
        if (scanf("%d", &value) != 1 || value < 0 || value >= n)
            return 0;
        set[value] = 1;
    }
    if (count == 0)
        puts("");
    return 1;
}

void display(const char *name, int set[], int n)
{
    int first = 1;
    printf("%s: {", name);
    for (int i = 0; i < n; i++) {
        if (set[i]) {
            if (!first)
                printf(", ");
            printf("%d", i);
            first = 0;
        }
    }
    puts("}");
}

int main(void)
{
    int a[MAX] = {0}, b[MAX] = {0}, result[MAX];
    int n, choice;
    const char *names[] = {
        "Union", "Intersection", "Difference (A-B)", "Difference (B-A)",
        "Complement of A", "Complement of B", "Symmetric Difference",
        "Display", "Exit"
    };
    printf("Enter the size of universal set: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX)
        return 0;
    for (int i = 0; i < n; i++)
        result[i] = 1;
    display("Universal Set", result, n);
    if (!readSet(a, n, 'A') || !readSet(b, n, 'B')) {
        puts("Invalid set input");
        return 0;
    }
    puts("\n--- Set Operations ---");
    for (int i = 0; i < 9; i++)
        printf("%d. %s\n", i + 1, names[i]);
    while (1) {
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 9)
            break;
        if (choice == 8) {
            display("Set A", a, n);
            display("Set B", b, n);
            continue;
        }
        if (choice < 1 || choice > 7) {
            puts("Invalid choice");
            continue;
        }
        for (int i = 0; i < n; i++) {
            switch (choice) {
            case 1: result[i] = a[i] | b[i]; break;
            case 2: result[i] = a[i] & b[i]; break;
            case 3: result[i] = a[i] & !b[i]; break;
            case 4: result[i] = b[i] & !a[i]; break;
            case 5: result[i] = !a[i]; break;
            case 6: result[i] = !b[i]; break;
            case 7: result[i] = a[i] ^ b[i]; break;
            }
        }
        display(names[choice - 1], result, n);
    }
    puts("Exiting...");
    return 0;
}
