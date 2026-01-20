#include"stdio.h"
void main(){
    int n = 8;
    while(n > 0){
        printf(" %d ",n);
        n = n-2;
    }

    if(n==0)
    printf("Number is odd");
    else
    printf("number is even");
}