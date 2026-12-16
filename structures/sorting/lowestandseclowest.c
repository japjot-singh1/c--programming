#include<stdio.h>
int main(){
    int arr[5]={5,0,1,2,4};
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<5;i++)
    printf("%d",arr[i]);
    int num=0;
    for(int i=0;i<5;i++){
        num=num*10+arr[i];
    }
    printf("\n%d",num);
    for(int i=4;i>0;i--){
        if(arr[i]!=arr[i-1]){
            int temp =arr[i];
            arr[i]=arr[i-1];
            arr[i-1]=temp;
            break;
        }
    }
     int num1=0;
    for(int i=0;i<5;i++){
        num1=num1*10+arr[i];
    }
    printf("\n%d",num1);
    return 0;
}