#include <stdio.h>

#define N 5

int main(void)
{
    int arr[N][N], i, j, sum1 = 0, sum2 = 0;

    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("enter number: ");
            scanf("%d", *(arr + i) + j);
        }
        sum1 += *(*(arr + i) + i);
        sum2 += *(*(arr + i) + (N - 1 - i));
    }

    if (sum1 == sum2)
        printf("equal sums: %d\n", sum1);
    else
        printf("not equal: %d - %d\n", sum1, sum2);

    return 0;
}
