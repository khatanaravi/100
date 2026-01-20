#include"stdio.h"
#include"math.h"

void main(){
    int n = 83; // desimal
    int count = 0;
    int rev = 0;// octal
    int ans = 0;

    printf("original no : %d",n);

    // decimal to octal
    while (n != 0)
    {
        rev = ((n%8))+rev*10;
        n = n / 8;
    
    }
    while (rev != 0)
    {
        ans = (ans*10 + (rev % 10)) ;
        rev = rev / 10;
    }

 printf("\nans in octal :  %d",ans);

 // octal to decimal
 n = ans; // now it is octal
 count = 0;
 ans = 0; //decimal
 while (n != 0)
 {
     ans = ans + ((n % 10) * pow(8, count));
     n = n / 10;
     count++;
 }
 printf("\nans in decimal :  %d", ans);
}