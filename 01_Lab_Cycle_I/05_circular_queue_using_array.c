#include <stdio.h>
#define MAX 5

int main(void)
{
    int q[MAX], front = 0, count = 0, choice, value;
    puts("..Circular Queue Operations..");
    while (1) {
        puts("\n1.Enqueue 2.Dequeue 3.Display 4.Exit");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 4)
            break;
        if (choice == 1) {
            printf("Enter the value: ");
            if (scanf("%d", &value) != 1)
                break;
            if (count == MAX)
                puts("Queue overflow!!");
            else {
                q[(front + count) % MAX] = value;
                count++;
            }
        } else if (choice == 2) {
            if (count == 0) {
                puts("Queue underflow");
                continue;
            }
            front = (front + 1) % MAX;
            count--;
        } else if (choice != 3) {
            puts("Invalid choice");
            continue;
        }
        if (count == 0)
            puts("Queue is empty");
        else {
            for (int i = 0; i < count; i++)
                printf("%d ", q[(front + i) % MAX]);
            puts("");
        }
    }
    puts("Exiting...");
    return 0;
}
