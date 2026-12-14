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
void printsta (){
    printf("* * * * * * * * * * ");
}
double sume (double x,double y,double z){
    return x+y+z;
}

double asksu(){
    double x,y,z;
    printsu();

    scanf("%lf %lf %lf",&x,&y,&z);
    return sume(x,y,z);
}

void print(double sum){
    printsta();
    n();
    printf("%0.2f",sum);
    n();
    printsta();
}


int main (){
    double sum;
    int stars;
    sum = asksu();
    stars = askst();
    print(sum);
}


