#include<stdio.h>
int fibo(int n){
    if(n==2 || n==1) return 1;
   
    return fibo(n-2)+fibo(n-1);
}
int main(){
    int n;
    printf("enter nth number");
    scanf("%d",&n);
    int result = fibo(n);
    printf("%d",result);
    return 0;
}