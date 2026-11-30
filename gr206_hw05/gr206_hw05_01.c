#include <stdio.h>
int main(void)
{
int x = 10, y = 1821, *pt;
pt = &x;
printf("*pt:%d \n", *pt);
pt--; /* Αφού το τρέξετε, ξανατρέξτε το αλλάζοντας σε: pt++; */
printf("*pt:%d \n", *pt);
/*moving the pointer with p++ or p-- makes it point to the next or previous memory address so it might output the number we want orr just a garbage number that is left over*/
return 0;
}
