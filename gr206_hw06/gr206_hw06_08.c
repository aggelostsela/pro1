#include <stdio.h>

int main(void)
{
    double x, y;
    double *px = &x, *py = &y;
    double **ppx = &px, **ppy = &py; 

    printf("Enter two real numbers: ");
    scanf("%lf %lf", *ppx, *ppy);    

    printf("sum = %.2f\n", **ppx + **ppy);

    return 0;
}
