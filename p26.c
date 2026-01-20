#include"stdio.h"
#include"math.h"

void main(){
    int n = 1101001; // binary
    int count = 0;
    int ans = 0;
    while (n != 0)
    {
        ans = ans + ((n % 10) * pow(2, count));
        n = n / 10;
        count++;
    }

 printf("ans :  %d",ans);
}