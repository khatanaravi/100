#include "stdio.h"
void main()
{
    int arry[] = {4,0,0,4};
    int size = 4;
    int ans = 0;
    int sum = 0;
    int avg = 0;
    int highst = 0;
    int small = 0;

    
    for (int k = 0; k < size; k++)
    {
        sum = sum + arry[k];
    }
    avg = sum / size;
    // printf("%d",avg);
if(sum%size == 0){
    for (int i = 0; i < size; i++)
    {
        while (arry[i] < avg)
        {
            for (int j = 0; j < size; j++)
            {
                if (arry[highst] < arry[j])
                    highst = j;
            }

            arry[i]++;
            arry[highst]--;
            ans++;
        }

        // printf(" %d ",arry[i]);
    }
    printf("\n");
    for (int p = 0; p < size; p++)
    {
        printf(" %d ", arry[p]);
    }
    printf("\n");
    printf("ans: %d ", ans);
}
else{
    printf("ans : -1");
}
   }