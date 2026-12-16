#include<stdio.h>
int main(){
    int n,digit=0,sum=0;
    printf("enter a number ");
    scanf("%d",&n);
    while(n>0){
        digit=n%10;

        n=n/10;
        if(digit %2 != 0){
        sum=sum+digit;
        }
    }
    printf(" sum is %d",sum);
    return 0;
}