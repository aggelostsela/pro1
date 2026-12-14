#include <stdio.h>

void characterization(int grade)
{
    if (grade > 18 && grade <= 20)
        printf("Excellent\n");
    else if (grade > 16 && grade <= 18)
        printf("Very Good\n");
    else if (grade > 13 && grade <= 16)
        printf("Good\n");
    else if (grade >= 10 && grade <= 13)
        printf("Dangerous Zone\n");
    else if (grade >= 0 && grade < 10)
        printf("Need Help\n");
    else
        printf("Invalid grade!\n");
}

int main()
{
    int grade, i;

    for (i = 0; i < 5; i++)
    {
        printf("Give grade of student %d: ", i + 1);
        scanf("%d", &grade);

        characterization(grade);
    }

    return 0;
}
