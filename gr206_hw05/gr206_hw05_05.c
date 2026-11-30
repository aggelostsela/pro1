#include <stdio.h>
int main(void)
{
    int *p1, *p2, *p3, a, b, sum;

    p1 = &a;
    p2 = &b;
    p3 = &sum;

    do
    {
        printf("give two integers less than 100 and first < second: ");
        scanf("%d %d", p1, p2);
    } while (*p1 >= 100 || *p2 >= 100 || *p1 >= *p2);

    *p3 = 0;
    *p1 = *p1 + 1;

    while (*p1 < *p2)
    {
        *p3 = *p3 + *p1;
        *p1 = *p1 + 1;
    }

    printf("sum of the integers between them: %d\n", *p3);
    return 0;
}
