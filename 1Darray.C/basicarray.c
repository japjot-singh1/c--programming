#include<stdio.h>
int main(){
    int n;
    int arr[n];
    
    printf("enter n");
    scanf("%d",&n);
    printf("enter no. of elements");
    for(int i=0;i<n;i++){
        scanf("%d",& arr[i]);
    }
    printf("the elemnts are");
    for(int i =n;i>=0;i--){
        printf("%d",arr[i]);
    }
    return 0;

}