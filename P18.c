#include "stdio.h"
void main()
{
    int arr[] = {1, 3, -1, -3, 5, 3, 6, 7};
    int size = 8;
    int temp = 0;
    int small = 0;
    for (int i = 0; i < size; i++)
    {
        small = i;
        for (int j = i; j < size; j++)
        {
            if (arr[small] > arr[j])
            {
                small = j;
              
            }
        }
        temp = arr[i];
        arr[i] = arr[small];
        arr[small] = temp;
      
    }
    for (int j = 0; j < size; j++)
    {
        printf(" %d ", arr[j]);
    }
}