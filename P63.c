#include "stdio.h"
void main()
{
    int arr[] = {1,2,3};
    int size = 3;

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            for (int k = 0; k < size; k++)
            {
                if (i != k && j != k && i != j)
                {
                    printf("%d", arr[i]);
                    printf("%d", arr[j]);
                    printf("%d", arr[k]);
                    printf("\n");
                }
            }
        }
    }
}