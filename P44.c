#include"stdio.h"
#include"string.h"
char* oct_to_banary(int n){
    switch (n)
    {
    case 0:
        return("000");
        break;
    case 1:
        return ("001");
        break;
    case 2:
        return ("010");
        break;
    case 3:
        return ("011");
        break;
    case 4:
        return ("100");
        break;
    case 5:
        return ("101");
        break;
    case 6:
        return ("110");
        break;
    case 7:
        return ("111");
        break;
    default:
        return("invalid");
        break;
    }

}

void main(){
    int num = 725;//octal
    char* bin;
    char* temp;
    while(num!=0){
        // temp = oct_to_banary(num%10);
        strcat(bin, oct_to_banary(num % 10));
        printf(" %s",bin);
        num = num / 10;
    }
    // bin[strlen(bin)-1] = '\0';
    printf(" \n octal to binary : %s", bin);
}