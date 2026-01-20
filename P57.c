#include "stdio.h"
void main()
{
    int arry[] = {1,1,1,1,2,2,2,3,3,3};
    int size = 10;
    int count=0;
    int ans = 1;

    for (int i = 0; i < size; i++){
        if (arry[i] > arry[i + 1]){
            ans = 0;
            break;
        }
    }
        if(ans == 1){
            for (int i = 0; i < size; i++)
            {
                // ans = 0;
                int j = i;
                count = 0;

                while (arry[j] == arry[j+1])
                {
                    count++;
                    printf("\n");
                    printf("index: %d ", j);
                    printf("count: %d ", count);
                    j++;
                    
                }
                printf("\n");

                i=j;
                if(count<2)
                {
                    ans = 0;
                    break;// dont forgate to breake
                }
            }
        }
       
}