#include <stdio.h>

int main(void)
{
    int a, b, c;
    int *p[3] = {&a, &b, &c};

    printf("enter a and b: ");
    scanf("%d %d", p[0], p[1]);

    do {
        printf("enter c (c must be bigger than a and b: ");
        scanf("%d", p[2]);
    } while (c <= a || c <= b);      

    if (a * a + b * b == c * c)
        printf("the triangle is right triangle.\n");
    else if (a * a + b * b < c * c)
        printf("The triangle is obtuse.\n");
    else
        printf("The triangle is acute.\n");

    return 0;
}
