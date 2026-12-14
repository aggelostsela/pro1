#include <stdio.h>
#define N 10
int main() {
    int n[N];
    int i=0,ch;
    for(;i<N;i++){
        do{
            ch = getchar();
        }while((ch >= '0' && ch <= '9')||ch=='\n');
        // while((ch=getchar())!= '\n' && ch!= EOF);

        n[i]=ch;
            }
    i=0;
    for(;i<N;i++){
        putchar(n[i]);
    }
    

    return 0;
}
