#include<stdio.h>
#include<limits.h>
int main(){
    int max=INT_MIN;
    int smax=INT_MIN;
    int arr[5]={2,3,5,1,4};
    for(int i=0;i<5;i++){
        if(max<arr[i]){
            smax=max;
            max=arr[i];
        }
        else if(smax<arr[i]){
            smax=arr[i];
        }
    }
    printf("%d",smax);
    return 0;
}