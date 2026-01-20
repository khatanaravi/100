#include "stdio.h"
#include "string.h"
int N = 5; // size of array
char s[100];
int TOP = -1;
void PUSH(char x)
{
    if (TOP >= N)
    {
        printf("Stack overflow ... (^;^)");
        return;
    }
    s[++TOP] = x;
}

void display()
{
    for (int i = 0; i <= TOP; i++)
    {
        printf(" %c ", s[i]);
    }
}

char POP()
{
    if (TOP <= -1)
    {
        printf("\n stack underflow");
        return 0;
    }

    return (s[TOP--]);
}
void main()
{
    char str[] = "abcba";
    

    for (int i = 0; i < 5; i++)
    {
        PUSH(str[i]);
    }

    int rec = 1;
    for (int i = 0; i < 5/2; i++)
    {
     if(s[i] !=  POP())
        rec = 0;
    }
    if(rec == 1)
        printf("true");
    else
    printf("false");
}
