#include<stdio.h>
int main(){
    int n,product=1;
    int arr[n];
    printf("enter n");
    scanf("%d",&n);
    printf("enter elements");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        product=product*arr[i];
    }
    printf("the product is %d",product);
    return 0;
}