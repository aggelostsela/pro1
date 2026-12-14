#include <stdio.h>
#define N 100

int main()
{
    char n[N];
    int i, j, f, ch;
    int count = 0;

    while ((ch = getchar()) != 'q' && ch != EOF && count < N)
    {
        f= 0;

        for (j = 0; j < count; j++)
        {
            if (n[j] == ch)
            {
                f = 1;
                break;
            }
        }

        if (f == 0)
        {
            n[count] = ch;
            count++;
        }
    }

    for (i = 0; i < count; i++)
    {
        putchar(n[i]);
    }

    return 0;
}
