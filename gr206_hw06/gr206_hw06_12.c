#include <stdio.h>

#define N 5

int main(void)
{
    int arr[N][N], i, j, rsum, csum, maxr, maxc;

    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("Enter number: ");
            scanf("%d", *(arr + i) + j);
        }
    }

    for (i = 0; i < N; i++)
    {
        rsum = 0;
        csum = 0;

        for (j = 0; j < N; j++)
        {
            rsum += *(*(arr + i) + j);
            csum += *(*(arr + j) + i);
        }

        if (i == 0 || rsum > maxr)
            maxr = rsum;
        if (i == 0 || csum > maxc)
            maxc = csum;
    }

    printf("max row sum: %d\n max column sum: %d\n", maxr, maxc);

    return 0;
}
