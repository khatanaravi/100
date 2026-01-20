#include<stdio.h>
void main(){
    int base = 5;
    int pow = 5;
    int ans = base;
    int temp = 0;
    for (int i = 1; i < pow; i++)
    {
        temp = 0;

        for (int j = 0; j < base; j++)
        {
            temp=temp+ans;
        }
        ans = temp;
    }
    printf(" %d",ans);
}