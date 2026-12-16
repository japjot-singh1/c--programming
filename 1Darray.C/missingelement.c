#include<stdio.h>
int main(){
    int arr[10]={1,2,3,4,5,6,8,9,10};
    int sum=0;
    for(int i=0;i<10;i++){
        sum =sum+arr[i]; 
    }
    int sum2;
    sum2=(10*11)/2;
    int mising=sum2-sum;
    printf("%d",mising);
    return 0;
}