#include<stdio.h>
#include<limits.h>
int main(){
    int arr[6]={2,4,7,8,10,9};
    int min =INT_MAX;
    for (int i=0;i<=5;i++){
        if(min>arr[i]){
            min=arr[i];
        }
         
    }
    printf("\n%d",min);

    return 0;
}