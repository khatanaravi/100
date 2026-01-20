#include"stdio.h"
void main(){
    int n=5;
    int cnt1 = 0;
    int n2 = 4;
    int cnt2 = 0;

    while (n != 1)
    {
        cnt1++;
        n = n/2;
    }


    while (n2 != 1)
    {
        cnt2++;
        n2 = n2 / 2;
    }

   
    if(cnt2>=cnt1)
        printf("distance is :%d",(cnt2-cnt1));
    if (cnt2 < cnt1)
        printf("distance is :%d", (cnt1 - cnt2));

}