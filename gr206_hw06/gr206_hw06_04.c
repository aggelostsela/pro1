#include <stdio.h>

int main(void)
{
    int *p, arr[] = {10, 20, 30, 40};
/* p = arr;
 * p++;
 * p++;
 * p++
 * p++; */
    p = arr + sizeof(arr) / sizeof(*arr);

    while (p > arr) {
        p--;
        printf("%d ", *p);
    }
    printf("\n");
}
