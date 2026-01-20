#include "stdio.h"
void main()
{
    int size = 9;
    int a[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int delet = 5;
    int flag = 0;
    for (int i = 0; i < size; i++)
    {
        if (a[i] == delet)
        {
            flag = 1;
            for (int j = i; j < size; j++)
            {
                a[j] = a[j + 1];
            }
            size--;
        }
        // printf("\n");
    }



    if (flag == 1)
    {
        for (int i = 0; i < size; i++)
        {
            printf(" %d", a[i]);
        }
    }
    else
        printf("element no found");
}