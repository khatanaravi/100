#include"stdio.h"

int sum(int n){
    
    if(n==0)
        return(0);

    return (n%10)+sum(n/10);
}

void main(){
    int n = 12345;
    printf("sum : %d",sum(n));
}