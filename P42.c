#include"stdio.h"
void main(){
    int arr[] = {1, 3, -1, -3, 5, 3, 6, 7};
    int size = 8;
    int arr2[size];

    int k = 3;
    int grt = 0;
    for (int i = 0; i <= size-k; i++)
    {
        grt = 0;

        for (int j = i; j < i+k; j++)
        {
            if(grt<=arr[j])
                grt = arr[j];
            
        }
        arr2[i] = grt;
    }

    for (int i = 0; i <= size-k; i++)
    {

        printf(" %d ", arr2[i]);
    }
}