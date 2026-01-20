#include"stdio.h"
void main(){
    char str[] = "abc";
    int size = 3;
    char* temp; 
    char* ans;
    char* small = "";

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            for (int k = 0; k < size; k++)
            {
                if(i!=k && j!=k && i!=j){
                    temp[0]= str[i];
                    temp[1] = str[j];
                    temp[2] = str[k];
                    // printf(" %s ",temp);
                    // printf("\n");
                    if (temp > str )
                    {
                            // small = temp;
                            printf("\n small : %s",temp);
                        
                    }
                }
            }
        }
    }
    printf("\nans : %s", temp);
}