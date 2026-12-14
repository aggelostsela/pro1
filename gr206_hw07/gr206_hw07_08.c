#include <stdio.h>

void n(){
    printf("\n");
}

void printsu(){
    printf("Gime 3 doubles to add them : ");
}
void asksta (){
    printf("Gime number of stars : ");
}

int askst(){
    int star;
    asksta();
    scanf("%d",&star);
    return star;
}
void stars (int star){
    int i;
    for(i=0;i<star;i++){
        printf("* ");
    }
}
double sum (double x,double y,double z){
    return x+y+z;
}

double asksu(){
    double x,y,z;
    printsu();
    scanf("%lf %lf %lf",&x,&y,&z);
    return sum(x,y,z);
}

void print(double sum,int star){
    stars(star);
    n();
    printf("%0.2f",sum);
    n();
    stars(star);
}


int main (){
    double sum;
    int star;
    sum = asksu();
    star = askst();
    print(sum,star);
    return 0;
}


