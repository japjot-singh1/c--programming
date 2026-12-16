#include<stdio.h>
int main(){
    int n,digit,extra,rev=0;
    scanf("%d",&n);
    while(n>0){
        rev=rev*10;
        digit=n%10;
        rev=rev+digit;
    
        n=n/10;
        

    }
    printf("the rev no is %d",rev);
    return 0;
}