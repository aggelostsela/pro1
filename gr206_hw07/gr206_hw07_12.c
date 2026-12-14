#include <stdio.h>

void m(int x, int y){
    if (x == 0 && y == 0)
        printf("Both numbers are zero\n");
    else if (x == 0 || y == 0)
        printf("One number is a multiple of the other\n");
    else if (x % y == 0 || y % x == 0)
        printf("One number is a multiple of the other\n");
    else
        printf("Neither number is a multiple of the other\n");

}

int main()
{
    int a, b;

    printf("Gime 2 int: ");
    scanf("%d %d", &a, &b);

    m(a, b);

    return 0;
}
