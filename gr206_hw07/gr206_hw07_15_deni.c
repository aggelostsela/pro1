#include <stdio.h>
int powe(int x){
    return x*x;
}
int add (int x,int y){
    return x+y;
}
int gb0(int x){
    return add(powe(x),2); //till here for g x > 0
}

int mult(int x,int y){
    return x*y;
}
int addl(int x,int y){
    return x + y;
}
int gm0(int x){
    return addl(mult(7,x),-5);
} //g x <=0

int addf(int x, int y){
    return x+y;
}
 
int fb0(int x){
    return addf(x,2);
}//f x>0
int multif(int x,int y){
    return x*y; 
}

int addfs(int x,int y ){
    return x+y;
}

int fm0(int x){
    return addfs(multif(-3,x),7);
}//f x<=0

int checkg(int x){
    if(x>0)
        return gb0(x);
    else;
    return gm0(x);
}



int checkf (int y){
    int x = checkg(y);
if(x >0)
    return fb0(x);
else
    return fm0(x);

}

void print (int x){
    printf("f(g(%d)) = %d",x,checkf(x));
}
int main(void)
{
    int x;
    printf("give me an integer x: ");
    scanf("%d", &x);
    print(x);

    return 0;
}
