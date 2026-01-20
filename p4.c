#include"stdio.h"

int factore(int n){
    
    if (n == 0)
        return 1;
    
    else
        return n * (factore(n-1));
    }


 
    // printf("hello");

void main(){
int ans = factore(25);
printf("%d",ans);
}