#include <stdio.h>

int g(int x)
{
    if (x > 0)
        return x * x + 2;
    else
        return 7 * x - 5;
}

int f(int x)
{
    int y = g(x);
    if (y > 0)
        return y + 2;
    else
        return -3 * y + 7;
}

int main(void)
{
    int x;
    printf("give me an integer x: ");
    scanf("%d", &x);
    printf("f(g(%d)) = %d\n", x, f(x));

    return 0;
}
