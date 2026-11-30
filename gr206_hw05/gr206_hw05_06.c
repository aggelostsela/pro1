#include <stdio.h>

int main(void)
{
    double *p, i;

    p = &i;

    printf("Give a number: ");
    scanf("%lf", p);

    if (*p < 0)
        *p = -*p;

    *p = *p - (int)*p;

    printf("Decimal part: %.2lf\n", *p);

    return 0;
}
