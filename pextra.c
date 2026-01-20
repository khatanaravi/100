#include"stdio.h"

void main(){
    char str[5][5] = {"jeele", "jenil", "krish", "ngabc","rgkxy"};

    char temp1[5];
    for (int i = 0; i < 5; i++)
    {

        for (int j = i+1; j < 5; j++)
        {
            for (int k = 0; k < 5; k++)
            {
                if (str[k][i] >= str[k][j])
                {
                    temp1[k] = str[j][k];                        
                    str[j][k] = str[i][k];
                    str[i][k] = temp1[k];

                    
                }
                printf(" %c ", str[i][k]);
                printf("%c \t", str[j][k]);
             
            }
            printf("\n");

            printf("\n");
        }
    }

    for (int i = 4; i >= 0; i--)
    {

        for (int j = 0; j < 5; j++)
        {
           printf("%c",str[i][j]);
        }
        printf("\n");
    }
}