#include<stdio.h>
void main(){
    int a[] = {1,2,5,3,4,6};
    int size = 6;
    int cnt = 0;
    for(int i = 0; i<size;i++){
        if(a[i]>a[i+1] ){
           cnt++;
        //    continue; 
        }
    }
    if(cnt == 1)
        printf(" true ");
    else
        printf("false");    
}