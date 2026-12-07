#include <stdio.h>

int main(void)
{
    int *arr[3], i, j, k, m, sum;

    arr[0] = &i;
    arr[1] = &j;
    arr[2] = &k;

    sum = 0;

    for (m = 0; m < 3; m++)
    {
        scanf("%d", arr[m]);

        if (*arr[m] % 2 == 0)
        {
            sum = sum + *arr[m];
        }
    }

    printf("Sum = %d\n", sum);

    return 0;
}
