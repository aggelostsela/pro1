#include <stdio.h>
int main(void)
{
    int c, star = 0, letter = 0, digit = 0, other = 0;
    while ((c = getchar()) != EOF && c != '\n') {
        if (c == '*') {
            star++;
            if (star == 2)
                break;
        } else if (star == 1) {
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
                letter++;
            else if (c >= '0' && c <= '9')
                digit++;
            else
                other++;
        }
    }
    if (star == 2)
        printf("between first two star (letter:%d, digit:%d, other:%d).\n",
               letter, digit, other);
    else
        printf("there arent two stars in the input.\n");
    return 0i;
}
