#include "stdio.h"
void main()
{
    int arr[] = {170, 90, 802, 2, 24, 45, 75, 66};
    int size = 8;
    int gap = size/2;
    int mode = 10;
    int temp = 0;
    while(gap !=0){

    
        for (int j = 0; j < size ; j++)
        {
            for (int i = 0; i <= size-gap; i++)
            {
                if (arr[i]>= arr[i + gap] )
                {
                    temp = arr[i];
                    arr[i] = arr[i + gap];
                    arr[i + gap] = temp;
                }
            }
    
        }
    gap = gap/2;
    }
    for (int j = 0; j < size; j++)
    {
        printf(" %d ", arr[j]);
    }
}