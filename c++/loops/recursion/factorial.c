#include<stdio.h>
int factorial(int n){
    if (n==1) return 1;
    return n*factorial(n-1);
}
int main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    int result;
    result=factorial(n);
    printf("%d",result);
    return 0;
}