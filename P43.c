#include"stdio.h"
void main(){
    int arr[] = {1, 5, 1, 5, 1, 5};
    int size = 6;
    int k = 6;
    int cnt = 0;
    for (int i = 0; i <= size; i++)
    {
        

        for (int j = 0; j < size ; j++)
        {
            if (i == j)
                continue;
            if(arr[i]+arr[j] == k)
                cnt++;
                
        }
        
    }
    cnt = cnt/2;

    printf("ans  : %d ",cnt);
}