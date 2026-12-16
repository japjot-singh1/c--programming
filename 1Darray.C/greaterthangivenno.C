#include<stdio.h>
int main(){
    int arr[6]={1,2,4,6,8,3};
    int n,count=0;
    scanf("%d",&n);
    for(int i=0;i<6;i++){
        if(arr[i]>n) count+=1;
    }
    printf("%d",count);
    return 0;
}