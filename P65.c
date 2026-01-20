#include "stdio.h"
int Arr_to_Num(int arr[], int size)
{
    int n = 0;
    while (size > 0)
    {
        n = n*10;
        n = n + arr[--size];
        // printf("\n%d",arr[size]);
    }
    return (n);
}
void main()
{
    int array1[] = {2, 4, 3};
    int s1 = 3;
    int array2[] = {5, 6, 4};
    int s2 = 3;
    int num1 = Arr_to_Num(array1, s1);
    printf(" num 1: %d", num1);
    int num2 = Arr_to_Num(array2, s2);
    printf("\n num 2: %d", num2);
    printf("\n ans = %d",(num1+num2));
}