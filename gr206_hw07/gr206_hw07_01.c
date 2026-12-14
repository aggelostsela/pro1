#include <stdio.h>
int main(void)
{
    int c;
    while (1) {
        c = getchar();
        if ((c >= '0' && c <= '9') || c == 'q')
            break;
        putchar(c);
    }
    return 0;
}
