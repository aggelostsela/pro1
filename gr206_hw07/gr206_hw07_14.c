#include <stdio.h>

double fah(int c)
{
    return (c * 9.0 / 5.0) + 32;
}

int main()
{
    int lima, limb, i;
    double f;

    printf("Give two integers : ");
    scanf("%d %d", &lima, &limb);
    if(lima >= limb){
        do{
            printf("%d need to be smaller than %d \n",lima,limb);
            scanf("%d",&lima);
        }while(lima >=limb);
    }

    for (i = lima; i <= limb; i++)
    {
        f = fah(i);
        printf("%d Celsius = %.2f Fahrenheit\n", i, f);
    }

    return 0;
}
