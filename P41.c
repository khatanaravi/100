#include <stdio.h>
void main()
{
    int size = 0;

    int num = 310;
    int copy = num;
// finding number of digit
    while (num != 0)
    {
        num = num / 10;
        size++;
    }

    int a[size];
    int i = 0;
// storing each digit in array

    while (copy != 0)
    {
        a[i] = copy % 10;
        i++;
        copy = copy / 10;
    }

// sorting array
    int temp = 0;

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if(a[i]<a[j]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    

    // converting leading element to non Zero
    if(a[0] == 0){
        for (int j = 0; j < size; j++)
        {
            if (a[j] != 0)
            {
                a[0] = a[j];
                a[j] = 0;
                break;
            }
        }
    }
   
    int ans = 0;
    for (int j = 0; j < size; j++)
    {
       ans = (ans*10)+a[j];
    }
    printf("%d",ans);
}