#include"stdio.h"
int search(int arr[],int ele, int size){
if(size == 0)
    return(0);
if(arr[size-1] == ele)
   return(1);

return(search(arr, ele, size-1));
}

void main(){
    int arr[] = {1,2,3,4,5,6};
    printf("search ans is : %d",search(arr,10,6));
}