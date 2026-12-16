#include<stdio.h>
int main(){
    int arr[6]={1,2,3,4,5,6};
    for(int i=0;i<=5;i++){
        if(i%2 ==0){
            arr[i]=10+arr[i];
        }
        else{
            arr[i]=2*arr[i];
        }
    }
    for(int i=0;i<6;i++){
        printf("\n%d",arr[i]);
    }
    return 0;
}