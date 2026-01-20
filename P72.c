#include"stdio.h"
int sum_of_digit(int num){
    int ans  =0;
    while(num!=0){
        ans = ans+num%10;
        num = num/10;
    }
    return(ans);
}

void main(){
    int arr[]= {18,43,36,13,7};
    int size  = 5;
    int ans[(size*2)-2]; 
    int index = 0;
    for (int i = 0; i < size; i++)
    {
        for (int j = i+1; j < size; j++)
        {
            if(i!=j){
            if(sum_of_digit(arr[i]) == sum_of_digit(arr[j])){
                // printf("\n%d + %d = %d",i,j,arr[i]+arr[j]);
                ans[index++] = arr[i]+arr[j];
            }}
        }
        
    }
    // printf("\n");
    int high = 0;
    for(int i = 0; i < index; i++){
        if(high<= ans[i])
            high = ans[i];
    }
    printf("ans : %d ", high);
}