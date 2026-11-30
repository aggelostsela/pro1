#include <stdio.h>

int main(void)
{
    double *p1, *p2, i, j;

    p1 = &i;
    p2 = &j;

    printf("Give first number: ");
    scanf("%lf", p1);

    printf("Give second number: ");
    scanf("%lf", p2);

    if (*p1 + *p2 < 0)
        printf("Absolute value: %.2lf\n", -(*p1 + *p2));
    else
        printf("Absolute value: %.2lf\n", *p1 + *p2);

    return 0;
}
