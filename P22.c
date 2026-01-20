#include"stdio.h"
void main(){

    for(int i = 0; i <5 ; i++){
        for (int j = i+1; j <= 5; j++)
        {
            printf(" * ");
        }

        for(int k = 0; k<=i*2; k++){
            if(i==0)
                printf(" * ");
            else    
            printf("   ");
        }

        for (int p = i; p < 5; p++)
        {
            printf(" * ");
        }
        printf("\n");

    }

    // printf("\n");
    for (int i = 0; i < 5; i++)
    {
        for (int j = i; j < 5; j++)
        {
            printf("   ");
        }
        for (int k = 0; k <= i * 2; k++)
        {
            printf(" * ");
        }
        printf("\n");
    }

    for (int i = 5; i >= 0; i--)
    {
        for (int j = i; j < 5; j++)
        {
            printf("   ");
        }
        for (int k = 0; k <= i*2; k++)
        {
            printf(" * ");
        }
        printf("\n");
    }
    }