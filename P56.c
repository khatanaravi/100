#include "stdio.h"
void main()
{
    int arry[] = {2,5,3,9,5,3};
    int size = 6;
    int ans = 0;
    int sum1 = 0;
    int sum2 = 0;
    int temp1 = 0;
    int temp2=0;
    int avg = 0;
    int highst = 0;
    int small = 0;

    for (int i = 0; i < size; i++)
    {
        sum1 =0;
        sum2 = 0;

        
            for (int j = 0; j < size; j++)
            {
                if(j<=i){
                    sum1 = sum1 + arry[j];
                }

                else{
                    sum2 = sum2 + arry[j];
                }
            }
            
            temp1 = (sum1 / (i + 1));
            temp2 = (sum2 / (size - i - 1));

            ans = (temp1-temp2);

            if (ans < 0)
                ans = ans * (-1);
            if (small > ans)
                small = ans;
            printf("\nindex : %d = temp1 : %d ",i, temp1);
            printf(" -  temp2 :%d ", temp2);
            printf(" ans : %d ",ans);
           
    }

    
}