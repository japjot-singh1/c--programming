#include<stdio.h>
int factorial(int x){
    int fact =1;
    for(int i=1;i<=x;i++){
        fact = fact *i;
    }
    return fact;
}
int main(){
    int n;
    scanf("%d",&n);
    int result =factorial(n);
    printf("the factorial is %d",result);
    return 0;
}