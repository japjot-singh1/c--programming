#include<stdio.h>
int main(){
    int n,rev=0,b;
    
    printf("enter a number ");
    scanf("%d",&n);
    b=n;
    while(n>0){
        rev=rev*10;
        rev=rev + (n%10);
        n=n/10;
    }
    printf("rev is %d",rev);
    int sum;
    sum=b+rev;
    printf("\nthe req sum is %d",sum );
    return 0;
}