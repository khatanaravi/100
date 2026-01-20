#include "stdio.h"
#include "string.h"

int i = 0;
int binary[100];

void bin(int n)
{
    int temp[4] = {0, 0, 0, 0};
    int k = 3;

    while (n > 0)
    {
        temp[k--] = n % 2;
        n = n / 2;
    }

    // store 4-bit BCD
    for (int j = 3; j >=0; j--)
    {
        binary[i++] = temp[j];
    }
}

void main()
{
    int n = 0;
    

    int num = 1205;

    while (num > 0){
        n=num%10;
        num = num/10;

        bin(n);
    
    }
   
    for (int j = i-1; j >=0 ; j--)
    {
        printf("%d", binary[j]);
        if(j%4 == 0 )
        printf(" ");
    }
}