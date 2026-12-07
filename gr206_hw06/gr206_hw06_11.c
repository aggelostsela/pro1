#include <stdio.h>

int main(void)
{
    int arr[5][7];
    int i, j;
    int (*p)[7];

    p = arr;

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            scanf("%d", *p + j);
        }

        p++;
    }

    p = arr;

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 7; j++)
        {
            printf("%d ", *(*p + j));
        }

        printf("\n");
        p++;
    }

    return 0;
}
