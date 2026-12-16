#include<stdio.h>
int main(){
    long long n,digit=0,sum=0;
    printf("enter a number ");
    scanf("%lld",&n);
    while(n>0){
        digit=n%10;
        n=n/10;
        if(digit%2==0){
            sum=sum+digit;
    
        }
    }
    printf("the sum is %d",sum);
    
    
    return 0;
}