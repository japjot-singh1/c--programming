#include<stdio.h>
void reverse(int arr[],int a,int b){
    for(int i=a,j=b;i<=j;i++,j--){
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
    }
    return;
}
int main(){
    int n;
    
    int k=2;
    printf("enter n ");
    scanf("%d",&n);
    int arr[n];
    printf("enter elemets");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    reverse(arr,0,n-1);
    reverse(arr,0,k-1);
    reverse(arr,k,n-1);
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}