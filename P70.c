#include"stdio.h"
void main(){
    int n = 11;
    int temp;
    int valid = 1;
    while(n >=0 ){
    temp = n;
    int bin = 0;
    valid = 1;
    while(temp != 0){
       if(temp % 2 == 1 && (temp/2)%2 ==1){
           valid = 0;
           break;
       }
       temp = temp/2;
    }
    if(valid == 1)
        printf(" %d ",n);

    n--;
    }
}