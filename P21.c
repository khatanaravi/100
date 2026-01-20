#include "stdio.h"
void main()
{
    int arr[] = {170,90,802,2,24,45,75,66};
    int size = 8;
    int digit = 0;
    int max = 0;
    // int digit = 0;
    for (int i = 1; i < size; i++)
    {
        if(max<=arr[i])
            max = arr[i];

    }
    printf("max : %d",max);
    while(max!=0){
        max = max / 10;
        digit++;
    }
    printf("\ndigit : %d\n", digit);

    int mode = 10;
    int temp  = 0;
    while(digit>=0){
        for (int j = 0; j < size-1; j++)
        {
            for (int i = 0; i < size-1; i++)
            {
                if (arr[i] % mode >= arr[i + 1] % mode)
                {
                    temp = arr[i];
                    arr[i] = arr[i + 1];
                    arr[i + 1] = temp;
                }
            }
         }
         mode = mode * 10;
         digit--;
         
    }


    for (int j = 0; j < size; j++)
    {
        printf(" %d ", arr[j]);
    }
}