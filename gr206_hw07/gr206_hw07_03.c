#include <stdio.h>

int main(void)
{
    int c, sum = 0, count = 0;

    while (sum <= 500) {
        c = getchar();

        if (c == 'q' || c == EOF)
            break;

         if (c == '\n')
            continue;
        sum += c;
        count++;
    }

    printf("rharacters read: %d\n", count);

    return 0;
}
