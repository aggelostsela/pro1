#include <stdio.h>

void stars (int star){
    int i;
    for(i=0;i<star;i++){
        printf("* ");
    }
    printf("\n");
}
double sum (double x,double y,double z){
    return x+y+z;
}

void print(double sum,int star){
    stars(star);
    printf("%0.2f\n",sum);
    stars(star);
}


int main (){
    double sume,x,y,z;
    printf("Gime 3 doubles to add them : ");
    scanf("%lf %lf %lf",&x,&y,&z);
    sume = sum(x,y,z);
    int star;
    printf("Gime number of stars : ");
    scanf("%d",&star);
    print(sume,star);

    return 0;
}

