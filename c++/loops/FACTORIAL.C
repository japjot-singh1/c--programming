#include<stdio.h>
int main(){
    int n,product=1;
    printf("enter n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        product=product*i;
        
    }
    printf("the req factorial of n is %d",product);
    return 0;
}