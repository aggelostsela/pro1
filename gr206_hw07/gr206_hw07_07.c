#include <stdio.h>

void compare(float a, float b)
{
    if (a > b)
        printf("%f is greater than %f\n", a, b);
    else if (a < b)
        printf("%f is less than %f\n", a, b);
    else
        printf("%f is equal to %f\n", a, b);
}

int main(void)
{
    float a, b;
    printf("give two floats:  ");
    while (scanf("%f %f", &a, &b) == 2) {
        compare(a, b);
        printf("give two floats: ");
    }
    return 0;
}
