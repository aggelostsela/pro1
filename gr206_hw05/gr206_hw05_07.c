#include <stdio.h>
int main(void)
{
    int a, b, c;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    do
    {
        printf("give three negative integers: ");
        scanf("%d %d %d", p1, p2, p3);
    } while (*p1 >= 0 || *p2 >= 0 || *p3 >= 0);

    if (*p2 == *p1 + 1 && *p3 == *p2 + 1)
        printf("the numbers are in consecutive ascending order.\n");
    else
        printf("the numbers are not in consecutive ascending order.\n");

    return 0;
}
