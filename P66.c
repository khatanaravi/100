#include "stdio.h"
#include"math.h"
#include"stdlib.h"

void main()
{
    int array[] = {1, 3, 1, 2};
    int s = 4;
    int k = 0;
    int ans[(s*2)-2];
    int p =0;
    int temp;
    for (int i = 0; i < s; i++)
    {
        for (int j = i+1; j < s; j++)
        {
            printf("\n%d - %d = %d",array[i],array[j],abs(array[i]-array[j]));
            ans[p++] = abs(array[i]-array[j]);
        }
    }

   

    for (int i = 0; i < p; i++)
    {
        for (int j = i + 1; j < p; j++)
        {
            if(ans[i]>=ans[j]){
                temp = ans[i];
                ans[i] = ans[j];
                ans[j] = temp; 
            }
        }
    }

    printf("\n");// --- sort array
    for (int i = 0; i < p; i++)
    {
        printf(" %d ", ans[i]);
    }
// ----- remove dubplicat
    for (int i = 0; i < p; i++)
    {
        if(ans[i] == ans[i+1]){
            for(int j = i+1; j<p; j++){
                ans[j] = ans[j+1];
            }
            p--;
            i--;
        }
    }
    printf("\n");
    for (int i = 0; i < p; i++)
    {
        printf(" %d ", ans[i]);
    }
    printf("\n");

    printf("final ans is : %d",ans[k-1]);
}