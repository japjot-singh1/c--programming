#include<stdio.h>
int main(){
    int arr[8]={5,0,2,4,0,0,3,1};
    for(int i=0;i<7;i++){
        for(int j=0;j<7-i;j++){
            if(arr[j]==0){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<8;i++){
        printf("%d",arr[i]);
    }
    printf("\n");
    for(int i=0;i<4;i++){
        for(int j=0;j<4-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<8;i++){
        printf("%d",arr[i]);
    }
    return 0;
}