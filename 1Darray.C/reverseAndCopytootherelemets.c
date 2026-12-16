#include<stdio.h>
int main(){
    int arr[5]={1,2,3,4,5};
    int brr[5];
    for(int i=4;i>=0;i--){
        brr[4-i]=arr[i];
        printf("%d  ",brr[4-i]);
    }
    
    return 0;
}