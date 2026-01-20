#include "stdio.h"
void main()
{
    int arr[] = {0,0,1,1,0,1};
    int size = 6;

    for (int i = 0; i < size; i++)
    {
        for (int j = i; j < size; j++)
        {
            for (int k = j; k < size; k++)
            {

                if (arr[i] != arr[j] && arr[j] != arr[k])
                {
                    if (i != k && j != k && i != j)
                    {
                        printf("%d %d %d :",i,j,k);
                        printf("%d", arr[i]);
                        printf("%d", arr[j]);
                        printf("%d", arr[k]);
                        printf("\n");
                    }
                }
            }
        }
    }
}