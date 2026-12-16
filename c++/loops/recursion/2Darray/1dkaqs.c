#include<stdio.h>
int main(){
    
    int n;
    printf("enter number of elements of array");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    int brr[n];
    for(int i=0;i<=n-1;i++){
        brr[i]=arr[n-i-1];
        printf("%d",brr[i]);
    }
    return 0;
}