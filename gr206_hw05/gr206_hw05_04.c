#include <stdio.h>

int main(void)
{
    int *p1, *p2, i, mul;

    p1 = &i;
    p2 = &mul;

    *p2 = 1;

    for (*p1 = 20; *p1 <= 30; *p1 += 2)
    {
        *p2 = *p2 * *p1;
    }

    printf("Product: %d\n", *p2);

    return 0;
}
