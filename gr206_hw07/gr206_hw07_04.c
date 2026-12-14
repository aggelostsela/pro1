#include <stdio.h>

int main () {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF){
        if (ch>= 'a' && ch <='z')
            ch = 'a' + (ch - 'a' +5) %26;
        if (ch>= 'A' && ch <='Z')
            ch = 'A' + (ch - 'A' +5) %26;
        putchar(ch);
    }
}
