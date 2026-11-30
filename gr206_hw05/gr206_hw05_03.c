#include <stdio.h>
int main(void)
{
    double a, b, c, tmp;
    double *p1 = &a, *p2 = &b, *p3 = &c;

    printf("give the three grades: ");
    scanf("%lf %lf %lf", p1, p2, p3);

    if (*p1 >= 5 && *p2 >= 5 && *p3 >= 5)
    {
        if (*p1 > *p2)
        {
            tmp = *p1;
            *p1 = *p2;
            *p2 = tmp;
        }
        if (*p2 > *p3)
        {
            tmp = *p2;
            *p2 = *p3;
            *p3 = tmp;
        }
        if (*p1 > *p2)
        {
            tmp = *p1;
            *p1 = *p2;
            *p2 = tmp;
        }

        printf("Ascending: %.2f %.2f %.2f\n", *p1, *p2, *p3);
    }
    else
        printf("Average: %.2f\n", (*p1 + *p2 + *p3) / 3);

    return 0;
}
