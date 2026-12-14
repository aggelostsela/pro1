#include <stdio.h>

int square(int x) { return x * x; }
int cube(int x)   { return x * x * x; }

int main(void)
{
    int x;
    printf("Give an integer: ");
    scanf("%d", &x);
    printf("%d^6 = %d\n", x, cube(square(x)));
    return 0;
}
