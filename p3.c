#include"stdio.h"

void factore(int n, int i){
    if (i == 0)
    {
        return ;
    }

    if(n%i == 0){
        printf("  %d",i);
    }

    
    factore(n, --i);
    // printf("hello");
}
void main(){
factore(24,24);
}