#include <stdio.h>

int main(void)
{
    int *p1, *p2, *p3, i, num, min, max;

    p1 = &num;
    p2 = &min;
    p3 = &max;

    *p2 = 0;
    *p3 = 0;

    for (i = 1; i <= 100; i++)
    {
        printf("Give a number: ");
        scanf("%d", p1);

        if (*p1 < -5)
        {
            if (*p2 == 0 || *p1 < *p2)
                *p2 = *p1;
        }

        if (*p1 > 10)
        {
            if (*p3 == 0 || *p1 > *p3)
                *p3 = *p1;
        }
    }

    if (*p2 != 0)
        printf("Minimum below -5: %d\n", *p2);
    else
        printf("No number below -5.\n");

    if (*p3 != 0)
        printf("Maximum above 10: %d\n", *p3);
    else
        printf("No number above 10.\n");

    return 0;
}
