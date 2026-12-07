#include <stdio.h>
#define SIZE 100

int main(void)
{
    int *ptr, arr[SIZE];

    ptr = arr;

    while (ptr < arr + SIZE)
    {
        if (ptr == arr)
        {
            scanf("%d", ptr);

            if (*ptr == 0)
                break;

            if (*ptr == -1)
                continue;

            ptr++;
        }
        else
        {
            scanf("%d", ptr);

            if (*ptr == 0)
                break;

            if (*ptr == -1)
                continue;

            if (*ptr < *(ptr - 1))
                ptr++;
        }
    }

    printf("Apothikeftikan: %ld\n", ptr - arr);

    return 0;
}
