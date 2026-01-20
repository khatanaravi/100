#include "stdio.h"

int arry[10] = {10, 2, 5, 6, 8, 9, 15, 8, 3, 2};
int size = 10;

int partition(int st, int end)
{
    int pivot = arry[end];
    int i = st;
    int idx = st - 1;
    int temp = 0;
    while (i < end)
    {
        if (pivot >= arry[i])
        {
            idx++;
            temp = arry[i];
            arry[i] = arry[idx];
            arry[idx] = temp;
        }

        i++;
    }
    idx++;
    temp = arry[end];
    arry[end] = arry[idx];
    arry[idx] = temp;
    return idx;
}

void sort(int st, int end)
{
    if (st < end)
    {
        int pivotIndex = partition(st, end);
        sort(st, pivotIndex-1);      // for pivot>elements
        sort(pivotIndex + 1, end); // for pivot<elements
    }
}

void main()
{
    for (int i = 0; i < 10; i++)
    {
        printf(" %d ", arry[i]);
    }
    printf("\n");
    sort(0, 9);
    for (int i = 0; i < 10; i++)
    {
        printf(" %d ", arry[i]);
    }
}