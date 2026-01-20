#include<stdio.h>
void main(){
    int n1 = 100;
    int n2 = 3;
    int ans = 0;
    while(n1>=n2){
        n1=n1-n2;
        ans++;
    }
    printf(" %d",ans);
}