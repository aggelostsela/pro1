#include <stdio.h>

unsigned long int factorial(int n)
{
  unsigned long int f = 1;
  int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

int main(void)
{
    int a, b, i;

     do {
        printf("give a and b (positive numbers) (a < b): ");
        scanf("%d %d", &a, &b);
    } while (a < 0 || a >= b);

    for (i = a; i <= b; i++)
        printf("%d! = %lu\n", i, factorial(i)); 
    return 0;
}
