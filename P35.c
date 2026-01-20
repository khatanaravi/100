#include "stdio.h"
//------------------------- done ----------------------------------
void main()
{
    int a[] = {5,2,2,2,3,4,4,1,7};
    int b[] = {2,2,2,4,4,5,5,6,7,3};
    int ab[9];
    int temp = 0;
    int size_a = 9;
    int size_b = 10;
    for (int i = 0; i <size_a; i++)
    {
        for (int j = i + 1; j < size_a; j++)
        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for (int i = 0; i < size_a; i++)
    {
        printf(" %d", a[i]);
    }

    temp = 0;

    for (int i = 0; i < size_b; i++)
    {
        for (int j = i + 1; j < size_b; j++)
        {
            if (b[i] > b[j])
            {
                temp = b[i];
                b[i] = b[j];
                b[j] = temp;
            }
        }
    }
    printf(" \n");

    for (int i = 0; i < size_b; i++)
    {
        printf(" %d", b[i]);
    }

   
    int cnt = 0;
    for (int i = 0; i < size_a; i++)
    {
        for (int j = 0; j < size_b; j++)
        {
            if (a[i] == b[j])
            {
                ab[cnt] = b[j];
                b[j] = b[j+1];
                cnt++;
                break;
            }
        }
    }

    printf(" \n");

    for (int i = 0; i < cnt; i++)
    {
        printf(" %d", ab[i]);
    }
}