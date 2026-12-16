#include<stdio.h>
int main(){
    int n;
    int arr[n];
    int sum=0;
    scanf("%d",&n);
    printf("enter elements");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    
        
    
    printf("the sum is%d",sum);
    return 0;
}