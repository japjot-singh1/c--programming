#include<stdio.h>
#include<limits.h>
int main(){
    int k=3;
    int arr[5]={5,2,1,3,4};
    for(int i=0;i<4;i++){
        int minidx=-1;
        int min=INT_MAX;
        for(int j=i;j<=4;j++){
            if(arr[j]<min){
                min=arr[j];
                minidx=j;
            }
        }
        int temp=arr[minidx];
        arr[minidx]=arr[i];
        arr[i]=temp;
    }
    for(int i=0;i<5;i++){
        printf("%d",arr[i]);
    }
    return 0;
}