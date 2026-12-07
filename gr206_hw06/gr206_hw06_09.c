#include <stdio.h>

int main(void)
{
    int arr[6][4];
    int *p;

    for (p = &arr[0][0]; p < &arr[0][0] + 24; p++)
    {
        scanf("%d", p);
    }

    for (p = &arr[0][0]; p < &arr[0][0] + 24; p++)
    {
        printf("%d ", *p);

        if ((p - &arr[0][0] + 1) % 4 == 0)
        {
            printf("\n");
        }
    }

    return 0;
}
