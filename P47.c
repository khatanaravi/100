#include"stdio.h"
// #include"string.h"
#include"math.h"
char hexa_reminder(int n){
    if(n==10)
        return('A');
    if (n == 11)
        return ('B');
    if (n == 12)
        return ('C');
    if (n == 13)
        return ('D');
    if (n == 14)
        return ('E');
    if (n == 15)
        return ('F');
}
int hexa_to_decimal_reminder(char n)
{
    if (n == 'A')
        return (10);
    if (n == 'B')
        return (11);
    if (n == 'C')
        return (12);
    if (n == 'D')
        return (13);
    if (n == 'E')
        return (14);
    if (n == 'F')
        return (15);
}

void main(){
    int n = 255; // decimal
    char ans[] = ""; //hexa decimal
    int temp = 0;
    int count = 0;
    printf("nuber is :%d", n);

    while (n!=0)
    {
        temp = n % 16;
        if(temp>=10){
            ans[count++] = hexa_reminder(temp);
        }
        else{
            ans[count++] = temp+'0';
        }

        n = n/16;
    }
    
    printf("\nans in hexa decimal :%s",ans);
    // printf("count : %d",count);
    // hexa decimal to decimal
    temp = 0;
    n = 0;
    // count = 0;

    char next ;
    while(count > 0){  // here count is number of digit or char in hexadecimal string
        next = ans[--count];
        n = n + pow(16,temp++)*(hexa_to_decimal_reminder(next));
        
        // printef("char : %")
    }

    printf("\nans in hexa decimal :%d", n);
}