#include"stdio.h"
void main(){
int a[3][3]={1,2,3,4,5,6,7,8,9};
int b[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
int ab[3][3];
for (int i = 0; i < 3; i++)
{
    for (int j = 0; j < 3; j++)
    {
        ab[i][j]=0;
        for (int k = 0; k <3; k++)
        {
            ab[i][j] += a[i][k] * b[k][j];
        }
        printf("%4d ",ab[i][j]);   
    }
    printf("\n");
}

}