#include"stdio.h"
#include"string.h"
void main(){
    int n = 105;
    int i = 0;
    char binary[100];
    while(n != 0){

        // printf("%d",(n%2));
        binary[i] = (n%2)+'0';
        
        n = n/2;
        i++;
    }

    for(int j = i-1; j>=0; j--){
        printf("%c",binary[j]);
    }
}