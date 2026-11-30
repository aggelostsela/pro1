#include <stdio.h>

int main(void)
{
    int *p1, *p2, *p3, i, j, k;

    p1 = &i;
    p2 = &j;
    p3 = &k;

    printf("Give first number: ");
    scanf("%d", p1);

    printf("Give second number: ");
    scanf("%d", p2);

    while (*p2 > *p1)
    {
        printf("Wrong! Give a smaller number: ");
        scanf("%d", p2);
    }

    printf("Give third number: ");
    scanf("%d", p3);

    while (*p3 > *p2)
    {
        printf("Wrong! Give a smaller number: ");
        scanf("%d", p3);
    }

    printf("Numbers: %d %d %d\n", *p1, *p2, *p3);

    return 0;
}
