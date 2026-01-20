#include "stdio.h"

int arry[10] = {10, 2, 5, 6, 8, 9, 15, 8, 3, 2};
int size = 10;

void murge(int str, int mid, int end)
{
    int temp[end + 1];
    int tmp = 0;
    int i = str;
    int j = mid + 1;
    while (i <= mid && j <= end)
    {
        if (arry[i] <= arry[j])
            temp[tmp++] = arry[i++];
        else
            temp[tmp++] = arry[j++];
    }
    while (i <= mid)
    {
        temp[tmp++] = arry[i++];
    }
    while (j <= end)
    {
        temp[tmp++] = arry[j++];
    }


    for(int k =0; k<tmp; k++){
        arry[k+str] = temp[k];
        // printf(" %d ", temp[k]);
    }
}
void sort(int str, int end)
{
    if (str < end)
    {
        int mid = str + (end - str) / 2;
        sort(str, mid); //
        sort(mid + 1, end);

        murge(str, mid, end);
    }
}
void main()
{
    for (int i = 0; i < 10; i++)
    {
        printf(" %d ", arry[i]);
    }
    printf("\n");
    sort(0,9);
    for (int i = 0; i < 10; i++)
    {
        printf(" %d ", arry[i]);
    }
}