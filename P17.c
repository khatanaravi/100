#include "stdio.h"
void main()
{
    int arr[] = {4,1,5,2,3};
    int size = 5;
    int temp = 0;
    int small = 0;
    int prev = 0;
    for (int i = 1; i < size; i++)
    {
     
        
            small = arr[i];
            prev = i-1;
           while(prev>=0 && arr[prev]>small){
               arr[prev+1] = arr[prev];
               prev--;
           }
        arr[prev+1] = small;
        
    
    }
    for (int j = 0; j < size; j++)
    {
        printf(" %d ", arr[j]);
    }
}