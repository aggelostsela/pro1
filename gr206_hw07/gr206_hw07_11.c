#include <stdio.h>

double grade(int lab, int theory) { return lab * 0.3 + theory * 0.7; }

int main(void)
{
    int lab, theory, i, count = 0;
    double g;
    for (i = 1; i <= 3; i++) {
        printf("student %d lab and theory grades: ", i);
        scanf("%d %d", &lab, &theory);
        g = grade(lab, theory);
        printf("final grade: %.2f\n", g);
        count += g >= 8 && g <= 10;
    }
    printf("students with grade between 8 and 10: %d\n", count);
    return 0;
}
