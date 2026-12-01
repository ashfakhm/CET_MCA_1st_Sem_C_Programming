#include <stdio.h>

#ifndef VALUE
#define VALUE 0
#endif

int main(void)
{
    int total = VALUE;
    printf("Configured value: %d\n", total);
    return 0;
}
