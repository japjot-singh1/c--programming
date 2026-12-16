#include<stdio.h>
int main(){
    int n ;
    int arr[n];
    printf("enter n");
    scanf("%d",&n);
    printf("enter e;emnets of array\n");
    for(int i=0;i<n;i++){
       
        scanf("\n%d",&arr[i]);
    }
    printf("the revsered array is ");
    for (int i=n-1;i>=0;i--){
        printf("\nthe element %d is%d ",i+1,arr[i]);
    }
    return 0;
}