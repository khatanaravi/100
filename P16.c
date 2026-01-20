#include "stdio.h"
void main()
{
    int arr[] = {1, 3, -1, -3, 5, 3, 6, 7};
    int size = 8;
    int temp = 0;
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
        
    }
    for (int j = 0; j < size; j++)
    {
        printf(" %d ",arr[j]);
    }
}