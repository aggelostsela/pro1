#include <stdio.h>

int main(void)
{
    int a, b, temp;
    int *p1, *p2;
    int **pp1, **pp2;

    pp1 = &p1;
    pp2 = &p2;

    p1 = &a;
    p2 = &b;

    printf("Give two integers:\n");

    scanf("%d", *pp1);
    scanf("%d", *pp2);

    temp = **pp1;
    **pp1 = **pp2;
    **pp2 = temp;

    printf("Swaped: %d %d\n", a, b);

    return 0;
}
